#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_COMMONSCENETRIGGER_CREATEBOXTRIGGER_OFFSET UNITYSDK_OFFSET(0x1493D950)
#define MOLEMOLE_COMMONSCENETRIGGER_CREATECAPSULETRIGGER_OFFSET UNITYSDK_OFFSET(0x1493DCF0)
#define MOLEMOLE_COMMONSCENETRIGGER_CREATESPHERETRIGGER_OFFSET UNITYSDK_OFFSET(0x1493E060)
#define MOLEMOLE_COMMONSCENETRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x1493D570)
#define MOLEMOLE_COMMONSCENETRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x1493D600)
#define MOLEMOLE_COMMONSCENETRIGGER_REGISTERTRIGGERENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1493D690)
#define MOLEMOLE_COMMONSCENETRIGGER_REGISTERTRIGGEREXITCALLBACK_OFFSET UNITYSDK_OFFSET(0x1493D740)
#define MOLEMOLE_COMMONSCENETRIGGER_UNREGISTERTRIGGERENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1493D7F0)
#define MOLEMOLE_COMMONSCENETRIGGER_UNREGISTERTRIGGEREXITCALLBACK_OFFSET UNITYSDK_OFFSET(0x1493D8A0)
#define MOLEMOLE_COMMONSCENETRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1493E3C0)

namespace MoleMole
{
	inline static constexpr unsigned int CommonSceneTrigger_TypeDefinitionIndex = 83333;

	class CommonSceneTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action_1<::UnityEngine::Collider*>* BMBJOHPADLE; // 0x18
		::System::Action_1<::UnityEngine::Collider*>* NCNKGJCPHEL; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void RegisterTriggerEnterCallBack(::System::Action_1<::UnityEngine::Collider*>* BMBJOHPADLE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_REGISTERTRIGGERENTERCALLBACK_OFFSET))(this, BMBJOHPADLE);
		}

		::System::Void RegisterTriggerExitCallBack(::System::Action_1<::UnityEngine::Collider*>* NCNKGJCPHEL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_REGISTERTRIGGEREXITCALLBACK_OFFSET))(this, NCNKGJCPHEL);
		}

		::System::Void UnregisterTriggerEnterCallBack(::System::Action_1<::UnityEngine::Collider*>* BMBJOHPADLE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_UNREGISTERTRIGGERENTERCALLBACK_OFFSET))(this, BMBJOHPADLE);
		}

		::System::Void UnregisterTriggerExitCallBack(::System::Action_1<::UnityEngine::Collider*>* NCNKGJCPHEL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_UNREGISTERTRIGGEREXITCALLBACK_OFFSET))(this, NCNKGJCPHEL);
		}

		static ::MoleMole::CommonSceneTrigger* CreateBoxTrigger(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::Single BBDMNCGNJMI, ::UnityEngine::Vector3 BNJNKMOFPIG, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::MoleMole::CommonSceneTrigger*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_CREATEBOXTRIGGER_OFFSET))(FLMBHOFPEPN, FAMHCMKDHNF, GPFCLIJHAMB, JIKNLBAOJIL, JMOGHKHDPCP, BBDMNCGNJMI, BNJNKMOFPIG, IDHKCLCPPFK);
		}

		static ::MoleMole::CommonSceneTrigger* CreateCapsuleTrigger(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::UnityEngine::Vector3 BNJNKMOFPIG, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::MoleMole::CommonSceneTrigger*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_CREATECAPSULETRIGGER_OFFSET))(FLMBHOFPEPN, FAMHCMKDHNF, GPFCLIJHAMB, GCLGPANBPLF, JMOGHKHDPCP, BNJNKMOFPIG, IDHKCLCPPFK);
		}

		static ::MoleMole::CommonSceneTrigger* CreateSphereTrigger(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::UnityEngine::Vector3 BNJNKMOFPIG, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::MoleMole::CommonSceneTrigger*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMONSCENETRIGGER_CREATESPHERETRIGGER_OFFSET))(FLMBHOFPEPN, FAMHCMKDHNF, GPFCLIJHAMB, GCLGPANBPLF, JMOGHKHDPCP, BNJNKMOFPIG, IDHKCLCPPFK);
		}
	};
}
