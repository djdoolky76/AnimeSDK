#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOPARTYSEESAWOBJ2_ANIIDLPJEGK_OFFSET UNITYSDK_OFFSET(0x14F2C380)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F2CDF0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x14F2D0D0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2_OFHKGEBIMIG_OFFSET UNITYSDK_OFFSET(0x14F2D020)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x14F2C1D0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F2CFD0)
#define MOLEMOLE_MONOPARTYSEESAWOBJ2__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2CF10)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPartySeesawObj2_TypeDefinitionIndex = 96131;

	class MonoPartySeesawObj2 : public ::MoleMole::MonoPartySceneObject
	{
	public:
		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_AOCIBBOJAMB()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(MonoPartySeesawObj2_TypeDefinitionIndex)->GetStaticField(0x4E190);
		}
		::System::Single maxAngle; // 0x38
		::System::Single rotateSpeed; // 0x3C
		::System::Single recoverSpeed; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::BoxCollider* mainCollider; // 0x48
		::UnityEngine::Vector3 MABIKNAMBCE; // 0x50
		::System::Single GLJHFOCNFGG; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2__CCTOR_OFFSET))();
		}

		::System::Void OnDoUpdate(::System::UInt32 NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2_ONDOUPDATE_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2_AWAKE_OFFSET))(this);
		}

		static ::System::Int32 OFHKGEBIMIG(::UnityEngine::Vector3 NNHAAHELAIG, ::UnityEngine::Vector3 GMMCGOGKOMP)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2_OFHKGEBIMIG_OFFSET))(NNHAAHELAIG, GMMCGOGKOMP);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Single ANIIDLPJEGK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSEESAWOBJ2_ANIIDLPJEGK_OFFSET))(this);
		}
	};
}
