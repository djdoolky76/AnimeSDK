#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TransformDispatchData.h"
#include "unitysdk/UnityEngine/TypeDispatchData.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_OBJECTDISPATCHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502DC10)
#define UNITYENGINE_OBJECTDISPATCHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1502DC50)
#define UNITYENGINE_OBJECTDISPATCHER___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x1502DC60)
#define UNITYENGINE_OBJECTDISPATCHER___C___CCTOR_B__54_1_OFFSET UNITYSDK_OFFSET(0x1502DCC0)

namespace UnityEngine
{
	inline static constexpr unsigned int ObjectDispatcher___c_TypeDefinitionIndex = 51978;

	class ObjectDispatcher___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectDispatcher___c_TypeDefinitionIndex)->GetStaticField(0x2A3E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECTDISPATCHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECTDISPATCHER___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__54_0(::Il2CppArray<::UnityEngine::Object*>* BDD194846353FDC9, ::System::IntPtr E9D8A49BD9F20749, ::System::IntPtr FDF63DF7BD83DDF8, ::System::Int32 F687D6F1AD28D300, ::System::Int32 FEBE03C892DC1D83, ::System::Action_1<::UnityEngine::TypeDispatchData>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Object*>*, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Action_1<::UnityEngine::TypeDispatchData>*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECTDISPATCHER___C___CCTOR_B__54_0_OFFSET))(this, BDD194846353FDC9, E9D8A49BD9F20749, FDF63DF7BD83DDF8, F687D6F1AD28D300, FEBE03C892DC1D83, B3D271288425E9AB);
		}

		::System::Void __cctor_b__54_1(::System::IntPtr F86F0A000714CB4D, ::System::IntPtr E76FB845BFEFDFC3, ::System::IntPtr FA519C764D563C7E, ::System::IntPtr F56CDCDA08F97A83, ::System::IntPtr F679D5D5CFD82FFC, ::System::IntPtr E5BBA18EB8BAF2F1, ::System::Int32 A8641AFB2F850245, ::System::Action_1<::UnityEngine::TransformDispatchData>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Action_1<::UnityEngine::TransformDispatchData>*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECTDISPATCHER___C___CCTOR_B__54_1_OFFSET))(this, F86F0A000714CB4D, E76FB845BFEFDFC3, FA519C764D563C7E, F56CDCDA08F97A83, F679D5D5CFD82FFC, E5BBA18EB8BAF2F1, A8641AFB2F850245, B3D271288425E9AB);
		}
	};
}
