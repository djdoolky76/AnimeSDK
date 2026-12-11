#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GraphEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class OverrideIntParameter; }

#define MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8FBE60)
#define MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB8FBF60)
#define MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8FBF90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TargetFrameRateEntry_FrameOptionData_TypeDefinitionIndex = 9408;

	class TargetFrameRateEntry_FrameOptionData : public ::miHoYo::HYG::GraphEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideIntParameter* frameRate; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
