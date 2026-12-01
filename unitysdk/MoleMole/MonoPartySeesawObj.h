#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOPARTYSEESAWOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F2B3C0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x14F2C140)
#define MOLEMOLE_MONOPARTYSEESAWOBJ_EEBPFBDFLPM_OFFSET UNITYSDK_OFFSET(0x14F2C020)
#define MOLEMOLE_MONOPARTYSEESAWOBJ_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x14F2B440)
#define MOLEMOLE_MONOPARTYSEESAWOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x14F2B400)
#define MOLEMOLE_MONOPARTYSEESAWOBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F2BFC0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2BF00)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPartySeesawObj_TypeDefinitionIndex = 52160;

	class MonoPartySeesawObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_overlapBuffer()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(MonoPartySeesawObj_TypeDefinitionIndex)->GetStaticField(0x4E180);
		}
		static ::UnityEngine::Vector3* StaticGet_FFHKONLDBPJ()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(MonoPartySeesawObj_TypeDefinitionIndex)->GetStaticField(0x12F40);
		}
		::System::Single maxAngle; // 0x38
		::System::Single rotateAnglePerSec; // 0x3C
		::System::Single recoverDegreePerSec; // 0x40
		::UnityEngine::Vector3 ColliderSize; // 0x44
		::System::UInt32 KCFANKBOEIK; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ_UPDATE_OFFSET))(this);
		}

		::System::Void OnDoUpdate(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ_ONDOUPDATE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void EEBPFBDFLPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ_EEBPFBDFLPM_OFFSET))(this);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
