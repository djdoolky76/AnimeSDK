#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GUIContent; }

#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_FINFKDCFCLF_OFFSET UNITYSDK_OFFSET(0x12A78F80)
#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_GET_CANUSERANDOM_OFFSET UNITYSDK_OFFSET(0x12A78E90)
#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_GLKCPGJHMPA_OFFSET UNITYSDK_OFFSET(0x12A78F10)
#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_KFIDOLHPBCF_OFFSET UNITYSDK_OFFSET(0x12A78FE0)
#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_SET_CANUSERANDOM_OFFSET UNITYSDK_OFFSET(0x12A78EA0)
#define MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x12A78F00)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int RandomFloat_TypeDefinitionIndex = 63409;

	class RandomFloat : public ::System::Object
	{
	public:
		// static const ::System::String* HOR_GROUP_NAME; // 0x0
		::System::Single baseVal; // 0x10
		::System::Single randomMaxVal; // 0x14
		::System::Boolean isRandom; // 0x18
		::System::Boolean _canUseRandom; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_canUseRandom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_GET_CANUSERANDOM_OFFSET))(this);
		}

		::System::Void set_canUseRandom(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_SET_CANUSERANDOM_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single GLKCPGJHMPA(::System::Single PJLGNNBPPGA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_GLKCPGJHMPA_OFFSET))(this, PJLGNNBPPGA);
		}

		::System::Single FINFKDCFCLF(::System::Single HNKPIJBBEMN, ::UnityEngine::GUIContent* GAOKKAEKNOE, ::System::Func_2<::UnityEngine::GUIContent*, ::System::Boolean>* LJHHEBEDJNF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::GUIContent*, ::System::Func_2<::UnityEngine::GUIContent*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_FINFKDCFCLF_OFFSET))(this, HNKPIJBBEMN, GAOKKAEKNOE, LJHHEBEDJNF);
		}

		::System::Void KFIDOLHPBCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_RANDOMFLOAT_KFIDOLHPBCF_OFFSET))(this);
		}
	};
}
