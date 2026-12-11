#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA_GETDESCNAME_OFFSET UNITYSDK_OFFSET(0xA116EA0)
#define MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA116FD0)
#define MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA116280)
#define MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA___IFIXBASEPROXY_GETDESCNAME_OFFSET UNITYSDK_OFFSET(0xA1170A0)
#define MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1170B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WindowResolutionEntry_ResolutionOptionData_TypeDefinitionIndex = 23891;

	class WindowResolutionEntry_ResolutionOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::System::Int32 Height; // 0x28
		::System::Int32 Width; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::String* GetDescName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA_GETDESCNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* __iFixBaseProxy_GetDescName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA___IFIXBASEPROXY_GETDESCNAME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWRESOLUTIONENTRY_RESOLUTIONOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
