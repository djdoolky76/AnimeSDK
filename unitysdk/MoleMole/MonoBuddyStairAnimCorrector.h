#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/PhysicsAnimatorInterpolation.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ENPNHEHGHJJ;
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x17D309A0)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_BKBMLBFKPOM_OFFSET UNITYSDK_OFFSET(0x17D32F80)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_FIXANIMBONE_OFFSET UNITYSDK_OFFSET(0x17D31EC0)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_GETANIMATORINSTANCEID_OFFSET UNITYSDK_OFFSET(0x17D33110)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ISANIMATORVISIBLE_OFFSET UNITYSDK_OFFSET(0x17D33170)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_JGEPEFFDNHD_OFFSET UNITYSDK_OFFSET(0x17D32090)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_LATEUPDATETHREADSAFE_OFFSET UNITYSDK_OFFSET(0x17D32250)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MACKLEJAKIG_OFFSET UNITYSDK_OFFSET(0x17D33000)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MALEEHAJHFA_OFFSET UNITYSDK_OFFSET(0x17D31740)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MJJCFDJIMEM_OFFSET UNITYSDK_OFFSET(0x17D32AD0)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_NBOGFFKPEHN_OFFSET UNITYSDK_OFFSET(0x17D31E20)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x17D33380)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17D31020)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17D30DD0)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17D30B80)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17D30960)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17D31200)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_SHOULDSKIP_OFFSET UNITYSDK_OFFSET(0x17D31070)
#define MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x17D332F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBuddyStairAnimCorrector_TypeDefinitionIndex = 42167;

	class MonoBuddyStairAnimCorrector : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::PhysicsAnimatorInterpolation* StaticGet_interpolatePhysicsAnimator()
		{
			return (::UnityEngine::PhysicsAnimatorInterpolation*)Il2CppClass::FromTypeDefinitionIndex(MonoBuddyStairAnimCorrector_TypeDefinitionIndex)->GetStaticField(0xB3C0);
		}
		static ::System::Single* StaticGet_deltaTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MonoBuddyStairAnimCorrector_TypeDefinitionIndex)->GetStaticField(0xB3C4);
		}
		static ::UnityEngine::PhysicsScene* StaticGet_physicsScene()
		{
			return (::UnityEngine::PhysicsScene*)Il2CppClass::FromTypeDefinitionIndex(MonoBuddyStairAnimCorrector_TypeDefinitionIndex)->GetStaticField(0xB3C8);
		}
		static ::System::Int32* StaticGet_frameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBuddyStairAnimCorrector_TypeDefinitionIndex)->GetStaticField(0xB3CC);
		}
		::UnityEngine::Transform* RootTransform; // 0x18
		::UnityEngine::Transform* Pelvis; // 0x20
		::System::Single BubbyLegHeight; // 0x28
		::System::Int32 ConfigLayers; // 0x2C
		::System::String* ConfigTag; // 0x30
		::System::Single DampingHalfLife; // 0x38
		::System::Single BubbyFootRadius; // 0x3C
		::UnityEngine::Vector3 Offset; // 0x40
		::System::Boolean LOKDAJJAPEO; // 0x4C
		::System::Byte _padding0[0x3];
		::UnityEngine::Animator* BCMOKKOLMGA; // 0x50
		::System::Single KKLJKFIDBGN; // 0x58
		::System::Byte _padding1[0x4];
		::Il2CppArray<::UnityEngine::RaycastHit>* AAEJJAADBHF; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR__CTOR_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean ShouldSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_SHOULDSKIP_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void FixAnimBone(::UnityEngine::Vector3 DLHILHIPLDI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_FIXANIMBONE_OFFSET))(this, DLHILHIPLDI);
		}

		::System::Void LateUpdateThreadSafe(::ENPNHEHGHJJ* EHLAHINFIOF)
		{
			return ((::System::Void(*)(::PVOID, ::ENPNHEHGHJJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_LATEUPDATETHREADSAFE_OFFSET))(this, EHLAHINFIOF);
		}

		::System::Int32 GetAnimatorInstanceId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_GETANIMATORINSTANCEID_OFFSET))(this);
		}

		::System::Boolean IsAnimatorVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_ISANIMATORVISIBLE_OFFSET))(this);
		}

		::UnityEngine::RaycastHit MALEEHAJHFA(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Boolean& JGOEIEPOBLM)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MALEEHAJHFA_OFFSET))(this, JFAIHMOFIDD, DLKFGBDLMKG, AEGJACPEOBI, JGOEIEPOBLM);
		}

		static ::System::Void NKIBCEOBBIC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_NKIBCEOBBIC_OFFSET))();
		}

		::System::Single NBOGFFKPEHN(::System::Single ENIMNEAAHJB, ::System::Single FDAPNEPCFHL, ::System::Single HILCHFMJCHO)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_NBOGFFKPEHN_OFFSET))(this, ENIMNEAAHJB, FDAPNEPCFHL, HILCHFMJCHO);
		}

		static ::System::Void BKBMLBFKPOM(::ENPNHEHGHJJ* EHLAHINFIOF, ::UnityEngine::Vector3 FEFLDILBLMD)
		{
			return ((::System::Void(*)(::ENPNHEHGHJJ*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_BKBMLBFKPOM_OFFSET))(EHLAHINFIOF, FEFLDILBLMD);
		}

		::System::Void JGEPEFFDNHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_JGEPEFFDNHD_OFFSET))(this);
		}

		::UnityEngine::RaycastHit MJJCFDJIMEM(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Boolean& JGOEIEPOBLM, ::System::Int32 GCKFPMAOHHB)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean&, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MJJCFDJIMEM_OFFSET))(this, JFAIHMOFIDD, DLKFGBDLMKG, AEGJACPEOBI, JGOEIEPOBLM, GCKFPMAOHHB);
		}

		static ::System::Boolean MACKLEJAKIG(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYSTAIRANIMCORRECTOR_MACKLEJAKIG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}
