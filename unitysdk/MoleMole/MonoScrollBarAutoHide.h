#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class CanvasGroup; }

#define MOLEMOLE_MONOSCROLLBARAUTOHIDE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1AD58330)
#define MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATESTATUS_1_OFFSET UNITYSDK_OFFSET(0x1AD58590)
#define MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0x1AD584F0)
#define MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1AD58430)
#define MOLEMOLE_MONOSCROLLBARAUTOHIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD58780)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScrollBarAutoHide_TypeDefinitionIndex = 42172;

	class MonoScrollBarAutoHide : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean MJFIMFFEDJC; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x20
		::System::Single IFEEIDKBFPB; // 0x28
		::System::Single fadeOutTimeSpan; // 0x2C
		::System::Boolean hidebyDefault; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLBARAUTOHIDE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLBARAUTOHIDE_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateStatus(::System::Single CPMPJPMLDEK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATESTATUS_OFFSET))(this, CPMPJPMLDEK);
		}

		::System::Void UpdateStatus_1(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLBARAUTOHIDE_UPDATESTATUS_1_OFFSET))(this, PLNCEOANOJJ);
		}
	};
}
