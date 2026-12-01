#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOCAMERATRIGGERACTION_MOMPFHJOPFL_OFFSET UNITYSDK_OFFSET(0x164A00B0)
#define MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTCLEAR_OFFSET UNITYSDK_OFFSET(0x164A0690)
#define MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTENTER_OFFSET UNITYSDK_OFFSET(0x1649FA90)
#define MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTEXIT_OFFSET UNITYSDK_OFFSET(0x164A0720)
#define MOLEMOLE_MONOCAMERATRIGGERACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x164A0800)
#define MOLEMOLE_MONOCAMERATRIGGERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x164A07A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCameraTriggerAction_TypeDefinitionIndex = 45997;

	class MonoCameraTriggerAction : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_MDEKHOOONAA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoCameraTriggerAction_TypeDefinitionIndex)->GetStaticField(0x127A0);
		}
		// static const ::System::String* DNOCOCKKJDC; // 0x0
		::System::Single tolerateAngle; // 0x18
		::System::Boolean isElevationRatioRecover; // 0x1C
		::System::Byte _padding0[0x3];
		::Cinemachine::CinemachineBlendDefinition BlendDefinitionEnter; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION__CCTOR_OFFSET))();
		}

		::System::Void TriggerVCamPointEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTENTER_OFFSET))(this);
		}

		static ::System::Void TriggerVCamPointClear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTCLEAR_OFFSET))();
		}

		::System::Void TriggerVCamPointExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION_TRIGGERVCAMPOINTEXIT_OFFSET))(this);
		}

		::System::Single MOMPFHJOPFL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAMERATRIGGERACTION_MOMPFHJOPFL_OFFSET))(this);
		}
	};
}
