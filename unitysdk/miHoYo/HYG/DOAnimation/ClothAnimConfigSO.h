#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/ClothAnimConfig.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_CLOTHANIMCONFIGSO_B21E17B6D67844EC_OFFSET UNITYSDK_OFFSET(0xBA4E6E0)
#define MIHOYO_HYG_DOANIMATION_CLOTHANIMCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xBA4E6B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ClothAnimConfigSO_TypeDefinitionIndex = 9684;

	class ClothAnimConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::ClothAnimConfig>* configs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CLOTHANIMCONFIGSO__CTOR_OFFSET))(this);
		}

		::System::Boolean B21E17B6D67844EC(::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::DOAnimation::ClothAnimConfig& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DOAnimation::ClothAnimConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CLOTHANIMCONFIGSO_B21E17B6D67844EC_OFFSET))(this, FA16A60531B2FF62, F060E33C3417F783);
		}
	};
}
