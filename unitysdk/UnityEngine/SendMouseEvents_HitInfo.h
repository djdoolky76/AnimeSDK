#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x150C66B0)
#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x150C65C0)
#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x150C6680)

namespace UnityEngine
{
	inline static constexpr unsigned int SendMouseEvents_HitInfo_TypeDefinitionIndex = 61313;

	struct alignas(8) SendMouseEvents_HitInfo
	{
		::UnityEngine::GameObject* target; // 0x10
		::UnityEngine::Camera* camera; // 0x18

		::System::Void SendMessage(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_SENDMESSAGE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		/*
		static ::System::Boolean op_Implicit(::UnityEngine::SendMouseEvents_HitInfo BF916D8753A65EE8)
		{
			return ((::System::Boolean(*)(::UnityEngine::SendMouseEvents_HitInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_OP_IMPLICIT_OFFSET))(BF916D8753A65EE8);
		}
		*/

		/*
		static ::System::Boolean Compare(::UnityEngine::SendMouseEvents_HitInfo AFCA99D64D1661F2, ::UnityEngine::SendMouseEvents_HitInfo F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::SendMouseEvents_HitInfo, ::UnityEngine::SendMouseEvents_HitInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_COMPARE_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
