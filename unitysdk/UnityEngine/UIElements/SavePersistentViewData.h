#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_SAVEPERSISTENTVIEWDATA_INVOKE_OFFSET UNITYSDK_OFFSET(0x151C8800)
#define UNITYENGINE_UIELEMENTS_SAVEPERSISTENTVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x151C87A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SavePersistentViewData_TypeDefinitionIndex = 48570;

	class SavePersistentViewData : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SAVEPERSISTENTVIEWDATA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SAVEPERSISTENTVIEWDATA_INVOKE_OFFSET))(this);
		}
	};
}
