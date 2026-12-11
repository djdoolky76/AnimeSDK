#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TransformDispatchData.h"
#include "unitysdk/UnityEngine/TypeDispatchData.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8> class Action_8; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Action_6; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_OBJECTDISPATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502DB20)

namespace UnityEngine
{
	inline static constexpr unsigned int ObjectDispatcher_TypeDefinitionIndex = 51979;

	class ObjectDispatcher : public ::System::Object
	{
	public:
		static ::System::Action_8<::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Action_1<::UnityEngine::TransformDispatchData>*>** StaticGet_s_TransformDispatch()
		{
			return (::System::Action_8<::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Action_1<::UnityEngine::TransformDispatchData>*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectDispatcher_TypeDefinitionIndex)->GetStaticField(0x2A498, 2);
		}
		static ::System::Action_6<::Il2CppArray<::UnityEngine::Object*>*, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Action_1<::UnityEngine::TypeDispatchData>*>** StaticGet_s_TypeDispatch()
		{
			return (::System::Action_6<::Il2CppArray<::UnityEngine::Object*>*, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Action_1<::UnityEngine::TypeDispatchData>*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectDispatcher_TypeDefinitionIndex)->GetStaticField(0x2A4A0, 2);
		}
		::System::IntPtr m_Ptr; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECTDISPATCHER__CCTOR_OFFSET))();
		}
	};
}
