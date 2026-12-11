#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_IDENTITYTOKENCHANGED_INVOKE_OFFSET UNITYSDK_OFFSET(0x1533F4F0)
#define UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_IDENTITYTOKENCHANGED__CTOR_OFFSET UNITYSDK_OFFSET(0x1533F480)

namespace UnityEngine::Analytics
{
	inline static constexpr unsigned int AnalyticsSessionInfo_IdentityTokenChanged_TypeDefinitionIndex = 61586;

	class AnalyticsSessionInfo_IdentityTokenChanged : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_IDENTITYTOKENCHANGED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_IDENTITYTOKENCHANGED_INVOKE_OFFSET))(this, A4C19CAA06F8B520);
		}
	};
}
