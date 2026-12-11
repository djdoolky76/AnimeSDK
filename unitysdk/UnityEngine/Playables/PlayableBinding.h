#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutput.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Playables { class PlayableBinding_CreateOutputMethod; }

#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x15088D90)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEOUTPUT_OFFSET UNITYSDK_OFFSET(0x15088DB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_OUTPUTTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x15088D20)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_SOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0x15088D30)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_STREAMNAME_OFFSET UNITYSDK_OFFSET(0x15088E40)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x15088D40)

namespace UnityEngine::Playables
{
	inline static constexpr unsigned int PlayableBinding_TypeDefinitionIndex = 52767;

	struct alignas(8) PlayableBinding
	{
		static ::Il2CppArray<::UnityEngine::Playables::PlayableBinding>** StaticGet_None()
		{
			return (::Il2CppArray<::UnityEngine::Playables::PlayableBinding>**)Il2CppClass::FromTypeDefinitionIndex(PlayableBinding_TypeDefinitionIndex)->GetStaticField(0x90C0, 2);
		}
		static ::System::Double* StaticGet_DefaultDuration()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(PlayableBinding_TypeDefinitionIndex)->GetStaticField(0x6CC0, 1);
		}
		::System::String* m_StreamName; // 0x10
		::UnityEngine::Object* m_SourceObject; // 0x18
		::System::Type* m_SourceBindingType; // 0x20
		::UnityEngine::Playables::PlayableBinding_CreateOutputMethod* m_CreateOutputMethod; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING__CCTOR_OFFSET))();
		}

		::System::Type* get_outputTargetType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_OUTPUTTARGETTYPE_OFFSET))(this);
		}

		::UnityEngine::Object* get_sourceObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_SOURCEOBJECT_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Playables::PlayableBinding CreateInternal(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Object* A2413D4AFC913F3A, ::System::Type* E98ECB21E1E98506, ::UnityEngine::Playables::PlayableBinding_CreateOutputMethod* F361E6E39B3E8310)
		{
			return ((::UnityEngine::Playables::PlayableBinding(*)(::System::String*, ::UnityEngine::Object*, ::System::Type*, ::UnityEngine::Playables::PlayableBinding_CreateOutputMethod*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEINTERNAL_OFFSET))(E72BDBB74FF9E4A2, A2413D4AFC913F3A, E98ECB21E1E98506, F361E6E39B3E8310);
		}
		*/

		::UnityEngine::Playables::PlayableOutput CreateOutput(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5)
		{
			return ((::UnityEngine::Playables::PlayableOutput(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEOUTPUT_OFFSET))(this, B9480CA17D5C4EE5);
		}

		::System::String* get_streamName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_STREAMNAME_OFFSET))(this);
		}
	};
}
