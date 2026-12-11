#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/StarSea/StarSeaNPCSelectType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_LEFTATLTAG_OFFSET UNITYSDK_OFFSET(0x8EB59D0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_RIGHTATLTAG_OFFSET UNITYSDK_OFFSET(0x8EB59B0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_SELECTTYPE_OFFSET UNITYSDK_OFFSET(0x8EB59C0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8EB59F0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB59E0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaNPCReactRule_TypeDefinitionIndex = 21689;

	class StarSeaNPCReactRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::StarSea::StarSeaNPCSelectType _selectType; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _leftAtlTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag _rightAtlTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_RightAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_RIGHTATLTAG_OFFSET))(this);
		}

		::miHoYo::HYG::StarSea::StarSeaNPCSelectType get_SelectType()
		{
			return ((::miHoYo::HYG::StarSea::StarSeaNPCSelectType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_SELECTTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_LeftAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_GET_LEFTATLTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
