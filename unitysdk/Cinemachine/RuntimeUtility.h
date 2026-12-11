#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class SphereCollider; }

#define CINEMACHINE_RUNTIMEUTILITY_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0xD84CE30)
#define CINEMACHINE_RUNTIMEUTILITY_DESTROYSCRATCHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD857950)
#define CINEMACHINE_RUNTIMEUTILITY_GETSCRATCHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD855AD0)
#define CINEMACHINE_RUNTIMEUTILITY_ISPREFAB_OFFSET UNITYSDK_OFFSET(0xD878600)
#define CINEMACHINE_RUNTIMEUTILITY_NORMALIZECURVE_OFFSET UNITYSDK_OFFSET(0xD8856C0)
#define CINEMACHINE_RUNTIMEUTILITY_RAYCASTIGNORETAG_OFFSET UNITYSDK_OFFSET(0xD8556E0)
#define CINEMACHINE_RUNTIMEUTILITY_SPHERECASTIGNORETAG_OFFSET UNITYSDK_OFFSET(0xD884B30)
#define CINEMACHINE_RUNTIMEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD884AF0)

namespace Cinemachine
{
	inline static constexpr unsigned int RuntimeUtility_TypeDefinitionIndex = 57082;

	class RuntimeUtility : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_s_PenetrationIndexBuffer()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x21380, 2);
		}
		static ::UnityEngine::GameObject** StaticGet_s_ScratchColliderGameObject()
		{
			return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(RuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x21388, 2);
		}
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_s_HitBuffer()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x21390, 2);
		}
		static ::UnityEngine::SphereCollider** StaticGet_s_ScratchCollider()
		{
			return (::UnityEngine::SphereCollider**)Il2CppClass::FromTypeDefinitionIndex(RuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x21398, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY__CCTOR_OFFSET))();
		}

		static ::UnityEngine::SphereCollider* GetScratchCollider()
		{
			return ((::UnityEngine::SphereCollider*(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_GETSCRATCHCOLLIDER_OFFSET))();
		}

		static ::System::Void DestroyScratchCollider()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_DESTROYSCRATCHCOLLIDER_OFFSET))();
		}

		static ::System::Void DestroyObject(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_DESTROYOBJECT_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Boolean RaycastIgnoreTag(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single A62412B33CFA4A07, ::System::Int32 A0B637322D792280, ::System::String*& BCF2111EE2743498)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_RAYCASTIGNORETAG_OFFSET))(A7F141E2602B4000, F3BC171832EC0CB5, A62412B33CFA4A07, A0B637322D792280, BCF2111EE2743498);
		}

		static ::System::Boolean SphereCastIgnoreTag(::UnityEngine::Vector3 B7B10005C447B387, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single A62412B33CFA4A07, ::System::Int32 A0B637322D792280, ::System::String*& BCF2111EE2743498)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_SPHERECASTIGNORETAG_OFFSET))(B7B10005C447B387, AD4685B9D31C01D3, BCE7ABB9696C7107, F3BC171832EC0CB5, A62412B33CFA4A07, A0B637322D792280, BCF2111EE2743498);
		}

		static ::UnityEngine::AnimationCurve* NormalizeCurve(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Boolean FA08DCCD901A222F, ::System::Boolean B05F84F4279388A1)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_NORMALIZECURVE_OFFSET))(FF7CBD80374EBF06, FA08DCCD901A222F, B05F84F4279388A1);
		}

		static ::System::Boolean IsPrefab(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CINEMACHINE_RUNTIMEUTILITY_ISPREFAB_OFFSET))(ACD87A545B888497);
		}
	};
}
