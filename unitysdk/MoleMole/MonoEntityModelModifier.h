#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class NPMDJLIFFLE;
namespace MoleMole { class MonoEntityModelModifier_ConfigModifier; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOENTITYMODELMODIFIER_ALGHDKCFEDK_1_OFFSET UNITYSDK_OFFSET(0x131A7F90)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_ALGHDKCFEDK_OFFSET UNITYSDK_OFFSET(0x131A8200)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_APPLYMODIFIER_OFFSET UNITYSDK_OFFSET(0x131A66B0)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_CPLKMFPBEDE_OFFSET UNITYSDK_OFFSET(0x131A6950)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_EMPTY_OFFSET UNITYSDK_OFFSET(0x131A61E0)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_GETCOMPONENTSAFELY_OFFSET UNITYSDK_OFFSET(0x131A62F0)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x131A6530)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x131A6420)
#define MOLEMOLE_MONOENTITYMODELMODIFIER_REMOVEMODIFIER_OFFSET UNITYSDK_OFFSET(0x131A8090)
#define MOLEMOLE_MONOENTITYMODELMODIFIER__CCTOR_OFFSET UNITYSDK_OFFSET(0x131A8160)
#define MOLEMOLE_MONOENTITYMODELMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x131A80D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEntityModelModifier_TypeDefinitionIndex = 93707;

	class MonoEntityModelModifier : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MonoEntityModelModifier*>** StaticGet_MBFLJEAOEEL()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MonoEntityModelModifier*>**)Il2CppClass::FromTypeDefinitionIndex(MonoEntityModelModifier_TypeDefinitionIndex)->GetStaticField(0x53550);
		}
		::System::String* _originPoint; // 0x18
		::System::String* _controlPoint1; // 0x20
		::System::String* _controlPoint2; // 0x28
		::Il2CppArray<::System::Object*>* _colliderInfos; // 0x30
		::MoleMole::MonoEntityModelModifier_ConfigModifier* _configModifier; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER__CCTOR_OFFSET))();
		}

		static ::System::Void Empty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_EMPTY_OFFSET))();
		}

		static ::MoleMole::MonoEntityModelModifier* GetComponentSafely(::System::Int32 EODNLNKHOHF)
		{
			return ((::MoleMole::MonoEntityModelModifier*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_GETCOMPONENTSAFELY_OFFSET))(EODNLNKHOHF);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_ONDISABLE_OFFSET))(this);
		}

		::System::Void ApplyModifier(::NPMDJLIFFLE* HOGFCNEIBGM)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_APPLYMODIFIER_OFFSET))(this, HOGFCNEIBGM);
		}

		::System::Void RemoveModifier()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_REMOVEMODIFIER_OFFSET))(this);
		}

		::System::Void ALGHDKCFEDK(::UnityEngine::Collider* ECPAKIFJBGP, ::UnityEngine::Transform* BJMJDCIMEMI, ::UnityEngine::Transform* ADGNHGKDKHP, ::UnityEngine::Transform* CHEAKAIIKCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_ALGHDKCFEDK_OFFSET))(this, ECPAKIFJBGP, BJMJDCIMEMI, ADGNHGKDKHP, CHEAKAIIKCB);
		}

		::System::Void CPLKMFPBEDE(::UnityEngine::Transform* BJMJDCIMEMI, ::UnityEngine::Transform* ADGNHGKDKHP, ::UnityEngine::Transform* CHEAKAIIKCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_CPLKMFPBEDE_OFFSET))(this, BJMJDCIMEMI, ADGNHGKDKHP, CHEAKAIIKCB);
		}

		::System::Void ALGHDKCFEDK_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Transform* BJMJDCIMEMI, ::UnityEngine::Transform* ADGNHGKDKHP, ::UnityEngine::Transform* CHEAKAIIKCB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITYMODELMODIFIER_ALGHDKCFEDK_1_OFFSET))(this, GKLLGGAELNG, BJMJDCIMEMI, ADGNHGKDKHP, CHEAKAIIKCB);
		}
	};
}
