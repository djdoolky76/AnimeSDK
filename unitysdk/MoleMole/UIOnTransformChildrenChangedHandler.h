#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x181FE610)
#define MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x181FE570)
#define MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x181FE4F0)
#define MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_REGISTERONTRANSFORMCHILDRENCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x181FE4A0)
#define MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x181FE5C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIOnTransformChildrenChangedHandler_TypeDefinitionIndex = 57019;

	class UIOnTransformChildrenChangedHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::System::Action_1<::MoleMole::UIOnTransformChildrenChangedHandler*>* FBOBPCBMJCP; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void RegisterOnTransformChildrenChangedCallback(::System::Action_1<::MoleMole::UIOnTransformChildrenChangedHandler*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::UIOnTransformChildrenChangedHandler*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_REGISTERONTRANSFORMCHILDRENCHANGEDCALLBACK_OFFSET))(this, FBOBPCBMJCP);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIONTRANSFORMCHILDRENCHANGEDHANDLER_DGOPHPDMBAJ_OFFSET))(this);
		}
	};
}
