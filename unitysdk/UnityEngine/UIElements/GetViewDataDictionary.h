#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class ISerializableJsonDictionary; }

#define UNITYENGINE_UIELEMENTS_GETVIEWDATADICTIONARY_INVOKE_OFFSET UNITYSDK_OFFSET(0x152E4090)
#define UNITYENGINE_UIELEMENTS_GETVIEWDATADICTIONARY__CTOR_OFFSET UNITYSDK_OFFSET(0x152E4030)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GetViewDataDictionary_TypeDefinitionIndex = 49309;

	class GetViewDataDictionary : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GETVIEWDATADICTIONARY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::UIElements::ISerializableJsonDictionary* Invoke()
		{
			return ((::UnityEngine::UIElements::ISerializableJsonDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GETVIEWDATADICTIONARY_INVOKE_OFFSET))(this);
		}
	};
}
