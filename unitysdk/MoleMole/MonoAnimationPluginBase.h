#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Animation; }

#define MOLEMOLE_MONOANIMATIONPLUGINBASE_FDNBPKBAAKI_OFFSET UNITYSDK_OFFSET(0x12AB4580)
#define MOLEMOLE_MONOANIMATIONPLUGINBASE_LODGMLOOCMF_OFFSET UNITYSDK_OFFSET(0x12AB4570)
#define MOLEMOLE_MONOANIMATIONPLUGINBASE_MGDMGCBGFJC_OFFSET UNITYSDK_OFFSET(0x12AB4560)
#define MOLEMOLE_MONOANIMATIONPLUGINBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB4510)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAnimationPluginBase_TypeDefinitionIndex = 55525;

	class MonoAnimationPluginBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animation* _FEKFINONDMP_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINBASE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Animation* MGDMGCBGFJC()
		{
			return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINBASE_MGDMGCBGFJC_OFFSET))(this);
		}

		::System::Void LODGMLOOCMF(::UnityEngine::Animation* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINBASE_LODGMLOOCMF_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Animation* FDNBPKBAAKI()
		{
			return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINBASE_FDNBPKBAAKI_OFFSET))(this);
		}
	};
}
