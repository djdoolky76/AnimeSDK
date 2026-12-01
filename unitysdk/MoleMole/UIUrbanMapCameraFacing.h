#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIURBANMAPCAMERAFACING_AFKCFFMHMNH_OFFSET UNITYSDK_OFFSET(0x13E33880)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E336D0)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x13E336B0)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13E33940)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_OMNJIFPNLOE_OFFSET UNITYSDK_OFFSET(0x13E33E10)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13E33810)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x13E338D0)
#define MOLEMOLE_UIURBANMAPCAMERAFACING_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x13E336C0)
#define MOLEMOLE_UIURBANMAPCAMERAFACING__CTOR_OFFSET UNITYSDK_OFFSET(0x13E34330)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapCameraFacing_TypeDefinitionIndex = 65095;

	class UIUrbanMapCameraFacing : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* NNAANEDIBKH; // 0x0
		// static const ::System::String* AKAFJLBONOF; // 0x0
		// static const ::System::Single MPGKDDFMOOJ; // 0x0
		// static const ::System::Single AIHFCOAELNB; // 0x0
		::System::Single _offset; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* JJDDMJNPOHM; // 0x20
		::UnityEngine::Vector3 HEOLGEBMEGG; // 0x28
		::System::Single PHPLMLCILPM; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING__CTOR_OFFSET))(this);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_GET_OFFSET_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_SET_OFFSET_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_ONENABLE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_LATEUPDATE_OFFSET))(this);
		}

		::System::Void AFKCFFMHMNH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_AFKCFFMHMNH_OFFSET))(this);
		}

		::System::Void OMNJIFPNLOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCAMERAFACING_OMNJIFPNLOE_OFFSET))(this);
		}
	};
}
