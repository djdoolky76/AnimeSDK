#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOSPIN_BCKDCNJMFGG_OFFSET UNITYSDK_OFFSET(0x118908C0)
#define MOLEMOLE_MONOSPIN_NBLCLMHBOBM_OFFSET UNITYSDK_OFFSET(0x118906D0)
#define MOLEMOLE_MONOSPIN_UPDATE_OFFSET UNITYSDK_OFFSET(0x11890680)
#define MOLEMOLE_MONOSPIN__CTOR_OFFSET UNITYSDK_OFFSET(0x11890870)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSpin_TypeDefinitionIndex = 90275;

	class MonoSpin : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* target; // 0x18
		::UnityEngine::Vector3 mousePos; // 0x20
		::System::Boolean JNGEKCHADOG; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPIN__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPIN_UPDATE_OFFSET))(this);
		}

		::System::Boolean BCKDCNJMFGG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPIN_BCKDCNJMFGG_OFFSET))(this);
		}

		::System::Void NBLCLMHBOBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPIN_NBLCLMHBOBM_OFFSET))(this);
		}
	};
}
