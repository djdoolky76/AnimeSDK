#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HygCharacterMovement;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }

#define MOVEMENTCOLLIDERREGISTRY_ISTRIGGERSIMULATE_OFFSET UNITYSDK_OFFSET(0xAEE6300)
#define MOVEMENTCOLLIDERREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0xAEE6780)
#define MOVEMENTCOLLIDERREGISTRY_RESETONSUBSYSTEMREGISTRATION_OFFSET UNITYSDK_OFFSET(0xAEE6B90)
#define MOVEMENTCOLLIDERREGISTRY_SETTRIGGERSIMULATE_OFFSET UNITYSDK_OFFSET(0xAEE5940)
#define MOVEMENTCOLLIDERREGISTRY_SHOULDIGNOREASCOLLISIONPARTNER_OFFSET UNITYSDK_OFFSET(0xAEE6530)
#define MOVEMENTCOLLIDERREGISTRY_SHOULDTREATASTRIGGER_OFFSET UNITYSDK_OFFSET(0xAEE60C0)
#define MOVEMENTCOLLIDERREGISTRY_TRYGETMOVEMENT_1_OFFSET UNITYSDK_OFFSET(0xAEE6D30)
#define MOVEMENTCOLLIDERREGISTRY_TRYGETMOVEMENT_OFFSET UNITYSDK_OFFSET(0xAEE5C10)
#define MOVEMENTCOLLIDERREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xAEE5E60)
#define MOVEMENTCOLLIDERREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEE5870)

inline static constexpr unsigned int MovementColliderRegistry_TypeDefinitionIndex = 607;

class MovementColliderRegistry : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet__rigidbodyIdToColliderId()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MovementColliderRegistry_TypeDefinitionIndex)->GetStaticField(0xB740, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet__byColliderId()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MovementColliderRegistry_TypeDefinitionIndex)->GetStaticField(0xB748, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY__CCTOR_OFFSET))();
	}

	static ::System::Void SetTriggerSimulate(::UnityEngine::CapsuleCollider* E614031D5CF37302, ::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::UnityEngine::CapsuleCollider*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_SETTRIGGERSIMULATE_OFFSET))(E614031D5CF37302, BD376B44B1454F54);
	}

	static ::System::Boolean TryGetMovement(::UnityEngine::Collider* AFC9CD7A1B394C34, ::HygCharacterMovement*& B607D4ACA18FE6EE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::HygCharacterMovement*&))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_TRYGETMOVEMENT_OFFSET))(AFC9CD7A1B394C34, B607D4ACA18FE6EE);
	}

	static ::System::Void Unregister(::System::Int32 FF0CCAB70A68B904, ::System::Int32 F25327D22D89AAEF, ::HygCharacterMovement* B607D4ACA18FE6EE)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::HygCharacterMovement*))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_UNREGISTER_OFFSET))(FF0CCAB70A68B904, F25327D22D89AAEF, B607D4ACA18FE6EE);
	}

	static ::System::Boolean ShouldTreatAsTrigger(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_SHOULDTREATASTRIGGER_OFFSET))(AFC9CD7A1B394C34);
	}

	static ::System::Boolean IsTriggerSimulate(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_ISTRIGGERSIMULATE_OFFSET))(AFC9CD7A1B394C34);
	}

	static ::System::Boolean ShouldIgnoreAsCollisionPartner(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_SHOULDIGNOREASCOLLISIONPARTNER_OFFSET))(AFC9CD7A1B394C34);
	}

	static ::System::Void Register(::UnityEngine::CapsuleCollider* E614031D5CF37302, ::UnityEngine::Rigidbody* B14529B034B3950B, ::HygCharacterMovement* B607D4ACA18FE6EE)
	{
		return ((::System::Void(*)(::UnityEngine::CapsuleCollider*, ::UnityEngine::Rigidbody*, ::HygCharacterMovement*))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_REGISTER_OFFSET))(E614031D5CF37302, B14529B034B3950B, B607D4ACA18FE6EE);
	}

	static ::System::Void ResetOnSubsystemRegistration()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_RESETONSUBSYSTEMREGISTRATION_OFFSET))();
	}

	static ::System::Boolean TryGetMovement_1(::UnityEngine::Rigidbody* B14529B034B3950B, ::HygCharacterMovement*& B607D4ACA18FE6EE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Rigidbody*, ::HygCharacterMovement*&))((::PBYTE)hIl2Cpp + MOVEMENTCOLLIDERREGISTRY_TRYGETMOVEMENT_1_OFFSET))(B14529B034B3950B, B607D4ACA18FE6EE);
	}
};
