#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/SendMouseEvents_HitInfo.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Camera; }

#define UNITYENGINE_SENDMOUSEEVENTS_DOSENDMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x150C6A50)
#define UNITYENGINE_SENDMOUSEEVENTS_GET_ENABLEMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x150C6A20)
#define UNITYENGINE_SENDMOUSEEVENTS_SENDEVENTS_OFFSET UNITYSDK_OFFSET(0x150C58F0)
#define UNITYENGINE_SENDMOUSEEVENTS_SETMOUSEMOVED_OFFSET UNITYSDK_OFFSET(0x150C68C0)
#define UNITYENGINE_SENDMOUSEEVENTS_UPDATEMOUSE_OFFSET UNITYSDK_OFFSET(0x150C68F0)
#define UNITYENGINE_SENDMOUSEEVENTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x150C6850)

namespace UnityEngine
{
	inline static constexpr unsigned int SendMouseEvents_TypeDefinitionIndex = 61314;

	class SendMouseEvents : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_m_LastHit()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0x2A660, 2);
		}
		static ::System::Func_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::Vector2>>** StaticGet_s_GetMouseState()
		{
			return (::System::Func_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0x2A668, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_CurrentHit()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0x2A670, 2);
		}
		static ::Il2CppArray<::UnityEngine::Camera*>** StaticGet_m_Cameras()
		{
			return (::Il2CppArray<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0x2A678, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_MouseDownHit()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0x2A680, 2);
		}
		static ::System::Boolean* StaticGet_s_MouseButtonPressedThisFrame()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0xC944, 1);
		}
		static ::System::Boolean* StaticGet_s_MouseButtonIsPressed()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0xC945, 1);
		}
		static ::System::Boolean* StaticGet__EnableMouseEvent_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0xC946, 1);
		}
		static ::System::Boolean* StaticGet_s_MouseUsed()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0xC947, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_s_MousePosition()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(SendMouseEvents_TypeDefinitionIndex)->GetStaticField(0xC948, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS__CCTOR_OFFSET))();
		}

		static ::System::Void SendEvents(::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::SendMouseEvents_HitInfo BA1AA1DEAD5785F4)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::SendMouseEvents_HitInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_SENDEVENTS_OFFSET))(A9C7618D29BF4DC0, BA1AA1DEAD5785F4);
		}

		static ::System::Void SetMouseMoved()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_SETMOUSEMOVED_OFFSET))();
		}

		static ::System::Void UpdateMouse()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_UPDATEMOUSE_OFFSET))();
		}

		static ::System::Boolean get_EnableMouseEvent()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_GET_ENABLEMOUSEEVENT_OFFSET))();
		}

		static ::System::Void DoSendMouseEvents(::System::Int32 FE601B7471B8E41A)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SENDMOUSEEVENTS_DOSENDMOUSEEVENTS_OFFSET))(FE601B7471B8E41A);
		}
	};
}
