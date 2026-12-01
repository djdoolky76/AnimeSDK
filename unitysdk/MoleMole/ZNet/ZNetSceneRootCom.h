#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ZNet/ZNetSceneRootCom_LGEAPKCDMCM.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::EffectSimulate { class FxEditorConfigData; }

#define MOLEMOLE_ZNET_ZNETSCENEROOTCOM_AMGJBKJPMJI_OFFSET UNITYSDK_OFFSET(0x140A8530)
#define MOLEMOLE_ZNET_ZNETSCENEROOTCOM_FORCERESIMULATEAFTERONESECOND_OFFSET UNITYSDK_OFFSET(0x140A8570)
#define MOLEMOLE_ZNET_ZNETSCENEROOTCOM_PEIHJJOPCCN_OFFSET UNITYSDK_OFFSET(0x140A8600)
#define MOLEMOLE_ZNET_ZNETSCENEROOTCOM_UPDATE_OFFSET UNITYSDK_OFFSET(0x140A8460)
#define MOLEMOLE_ZNET_ZNETSCENEROOTCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x140A85B0)

namespace MoleMole::ZNet
{
	inline static constexpr unsigned int ZNetSceneRootCom_TypeDefinitionIndex = 57545;

	class ZNetSceneRootCom : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::ZNet::ZNetSceneRootCom_LGEAPKCDMCM rootType; // 0x18
		::System::Single EPMLBJOBHGJ; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_ZNETSCENEROOTCOM__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_ZNETSCENEROOTCOM_UPDATE_OFFSET))(this);
		}

		::System::Void ForceResimulateAfterOneSecond()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_ZNETSCENEROOTCOM_FORCERESIMULATEAFTERONESECOND_OFFSET))(this);
		}

		static ::MoleMole::EffectSimulate::FxEditorConfigData* PEIHJJOPCCN()
		{
			return ((::MoleMole::EffectSimulate::FxEditorConfigData*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_ZNETSCENEROOTCOM_PEIHJJOPCCN_OFFSET))();
		}

		::System::Void AMGJBKJPMJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_ZNETSCENEROOTCOM_AMGJBKJPMJI_OFFSET))(this);
		}
	};
}
