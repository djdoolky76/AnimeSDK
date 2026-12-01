#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_CONFIG_SPECIALGAMEPLAYPARA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8A8FE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SpecialGameplayPara_TypeDefinitionIndex = 55902;

	struct alignas(4) SpecialGameplayPara
	{
		static ::MoleMole::Config::SpecialGameplayPara* StaticGet_Default()
		{
			return (::MoleMole::Config::SpecialGameplayPara*)Il2CppClass::FromTypeDefinitionIndex(SpecialGameplayPara_TypeDefinitionIndex)->GetStaticField(0xD580);
		}
		::UnityEngine::Vector3 HSRTacticsCamColliderSize; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPECIALGAMEPLAYPARA__CCTOR_OFFSET))();
		}
	};
}
