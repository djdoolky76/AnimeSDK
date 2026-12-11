#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_UIELEMENTS_LOADRESOURCEFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x1522B6D0)
#define UNITYENGINE_UIELEMENTS_LOADRESOURCEFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1522B6F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int LoadResourceFunction_TypeDefinitionIndex = 48877;

	class LoadResourceFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LOADRESOURCEFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Object* Invoke(::System::String* ADC31368E66C833F, ::System::Type* F001312809ED3B48, ::System::Single AD3EE2446E2773EA)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::System::Type*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LOADRESOURCEFUNCTION_INVOKE_OFFSET))(this, ADC31368E66C833F, F001312809ED3B48, AD3EE2446E2773EA);
		}
	};
}
