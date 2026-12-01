#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigAbilityTarget; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }

#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_JADJLPHNAOP_COMPARE_OFFSET UNITYSDK_OFFSET(0x89B4E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAbilityTarget_JADJLPHNAOP_TypeDefinitionIndex = 67699;

	struct alignas(8) ConfigAbilityTarget_JADJLPHNAOP
	{
		::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
		::System::Byte _padding0[0x4];
		::System::Func_5<::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::System::Int32>* JMDNBBEJMIC; // 0x20
		::MoleMole::Config::ConfigAbilityTarget* LJCBHDIOOEK; // 0x28

		::System::Int32 Compare(::GGDFJOBIIIC KMNMBHBFMAD, ::GGDFJOBIIIC EHFMEBFEKIL)
		{
			return ((::System::Int32(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_JADJLPHNAOP_COMPARE_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
		}
	};
}
