#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SizeScaleEntry; }

#define MIHOYO_HYG_PLANETENTITYSCALECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AC0400)
#define MIHOYO_HYG_PLANETENTITYSCALECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0360)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlanetEntityScaleCfg_TypeDefinitionIndex = 2297;

	class PlanetEntityScaleCfg : public ::System::Object
	{
	public:
		::System::Single defaultScale; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::SizeScaleEntry*>* sizeScaleOverrides; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETENTITYSCALECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETENTITYSCALECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
