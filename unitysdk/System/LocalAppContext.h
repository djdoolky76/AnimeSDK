#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_LOCALAPPCONTEXT_GETCACHEDSWITCHVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14774F00)
#define SYSTEM_LOCALAPPCONTEXT_GETCACHEDSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0x14775080)
#define SYSTEM_LOCALAPPCONTEXT_GET_DISABLECACHING_OFFSET UNITYSDK_OFFSET(0x14774F80)

namespace System
{
	inline static constexpr unsigned int LocalAppContext_TypeDefinitionIndex = 54035;

	class LocalAppContext : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_syncObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LocalAppContext_TypeDefinitionIndex)->GetStaticField(0x25DB0, 2);
		}
		static ::System::Boolean* StaticGet_s_disableCaching()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LocalAppContext_TypeDefinitionIndex)->GetStaticField(0xA460, 1);
		}
		static ::System::Boolean* StaticGet_s_isDisableCachingInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LocalAppContext_TypeDefinitionIndex)->GetStaticField(0xA461, 1);
		}

		static ::System::Boolean GetCachedSwitchValueInternal(::System::String* F75A4684F1197B87, ::System::Int32& F370AF07B7E4B550)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT_GETCACHEDSWITCHVALUEINTERNAL_OFFSET))(F75A4684F1197B87, F370AF07B7E4B550);
		}

		static ::System::Boolean get_DisableCaching()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT_GET_DISABLECACHING_OFFSET))();
		}

		static ::System::Boolean GetCachedSwitchValue(::System::String* F75A4684F1197B87, ::System::Int32& F370AF07B7E4B550)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT_GETCACHEDSWITCHVALUE_OFFSET))(F75A4684F1197B87, F370AF07B7E4B550);
		}
	};
}
