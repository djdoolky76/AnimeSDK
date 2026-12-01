#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoLevelBlackDoorFxAutoLayout_ScalePlaneType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_BBIEMGPPGHC_OFFSET UNITYSDK_OFFSET(0x13D25100)
#define MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_BKPDEDPBABC_OFFSET UNITYSDK_OFFSET(0x13D25000)
#define MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13D24F20)
#define MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D255F0)
#define MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D25690)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelBlackDoorFxAutoLayout_TypeDefinitionIndex = 70217;

	class MonoLevelBlackDoorFxAutoLayout : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::System::Object*>* m_InitMaterialValues; // 0x18
		::System::Boolean autoRefresh; // 0x20
		::System::Byte _padding0[0x3];
		::MoleMole::MonoLevelBlackDoorFxAutoLayout_ScalePlaneType m_ScalePlaneType; // 0x24
		::UnityEngine::Vector3 m_InitScale; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Renderer* KDJEAAOCOIC; // 0x38
		::UnityEngine::MaterialPropertyBlock* OAJMJEGCIPM; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_UPDATE_OFFSET))(this);
		}

		::System::Void BKPDEDPBABC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_BKPDEDPBABC_OFFSET))(this);
		}

		::System::Void BBIEMGPPGHC(::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELBLACKDOORFXAUTOLAYOUT_BBIEMGPPGHC_OFFSET))(this, NHMAGAIEOOO);
		}
	};
}
