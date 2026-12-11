#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528B7A0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1528B7E0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x1528B7F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventDispatcher___c_TypeDefinitionIndex = 49195;

	class EventDispatcher___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EventDispatcher___c_TypeDefinitionIndex)->GetStaticField(0x2B5A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Queue_1<::System::Object*>* __cctor_b__40_0()
		{
			return ((::System::Collections::Generic::Queue_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
