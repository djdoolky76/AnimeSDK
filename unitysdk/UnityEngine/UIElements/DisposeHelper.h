#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IDisposable; }

#define UNITYENGINE_UIELEMENTS_DISPOSEHELPER_NOTIFYDISPOSEDUSED_OFFSET UNITYSDK_OFFSET(0x152DA760)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DisposeHelper_TypeDefinitionIndex = 49290;

	class DisposeHelper : public ::System::Object
	{
	public:
		static ::System::Void NotifyDisposedUsed(::System::IDisposable* BAD9E7EE48A28171)
		{
			return ((::System::Void(*)(::System::IDisposable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DISPOSEHELPER_NOTIFYDISPOSEDUSED_OFFSET))(BAD9E7EE48A28171);
		}
	};
}
