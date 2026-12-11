#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHSTAYSTATECFG_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0x8C59B80)
#define MIHOYO_HYG_FISHSTAYSTATECFG_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x8C59B70)
#define MIHOYO_HYG_FISHSTAYSTATECFG_GET_HASATLTAG_OFFSET UNITYSDK_OFFSET(0x8C59B90)
#define MIHOYO_HYG_FISHSTAYSTATECFG_GET_HASPOINTNAME_OFFSET UNITYSDK_OFFSET(0x8C59C10)
#define MIHOYO_HYG_FISHSTAYSTATECFG_GET_POINTNAME_OFFSET UNITYSDK_OFFSET(0x8C59BC0)
#define MIHOYO_HYG_FISHSTAYSTATECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C59C30)
#define MIHOYO_HYG_FISHSTAYSTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C59BD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishStayStateCfg_TypeDefinitionIndex = 2144;

	class FishStayStateCfg : public ::System::Object
	{
	public:
		::System::Boolean _enabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* _pointName; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_GET_ENABLED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_GET_ATLTAG_OFFSET))(this);
		}

		::System::Boolean get_HasAtlTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_GET_HASATLTAG_OFFSET))(this);
		}

		::System::String* get_PointName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_GET_POINTNAME_OFFSET))(this);
		}

		::System::Boolean get_HasPointName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_GET_HASPOINTNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTAYSTATECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
