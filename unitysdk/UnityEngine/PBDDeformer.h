#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"

namespace System { class String; }
namespace UnityEngine { class Component; }

#define UNITYENGINE_PBDDEFORMER_GETCAPSULECOLLIDERS_CS_OFFSET UNITYSDK_OFFSET(0x150CBF60)
#define UNITYENGINE_PBDDEFORMER_GET_CAPSULECOLLIDERS_OFFSET UNITYSDK_OFFSET(0x150CBF90)
#define UNITYENGINE_PBDDEFORMER_SETCAPSULECOLLIDERS_CS_OFFSET UNITYSDK_OFFSET(0x150CBF50)
#define UNITYENGINE_PBDDEFORMER_SETCONFIGNAME_OFFSET UNITYSDK_OFFSET(0x150CBF70)
#define UNITYENGINE_PBDDEFORMER_SET_CAPSULECOLLIDERS_OFFSET UNITYSDK_OFFSET(0x150CBF40)
#define UNITYENGINE_PBDDEFORMER_SET_SIMULATING_OFFSET UNITYSDK_OFFSET(0x150CBF80)

namespace UnityEngine
{
	inline static constexpr unsigned int PBDDeformer_TypeDefinitionIndex = 61642;

	class PBDDeformer : public ::UnityEngine::Behaviour
	{
	public:
		::System::Void set_capsuleColliders(::Il2CppArray<::UnityEngine::Component*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_SET_CAPSULECOLLIDERS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Component*>* GetCapsuleColliders_CS()
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_GETCAPSULECOLLIDERS_CS_OFFSET))(this);
		}

		::System::Boolean SetConfigName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_SETCONFIGNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void SetCapsuleColliders_CS(::Il2CppArray<::UnityEngine::Component*>* B467AA796BCE7068)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_SETCAPSULECOLLIDERS_CS_OFFSET))(this, B467AA796BCE7068);
		}

		::System::Void set_simulating(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_SET_SIMULATING_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Component*>* get_capsuleColliders()
		{
			return ((::Il2CppArray<::UnityEngine::Component*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PBDDEFORMER_GET_CAPSULECOLLIDERS_OFFSET))(this);
		}
	};
}
