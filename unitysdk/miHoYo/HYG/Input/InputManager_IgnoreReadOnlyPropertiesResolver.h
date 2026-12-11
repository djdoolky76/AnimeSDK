#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System::Reflection { class MemberInfo; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER_CREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xCB6C790)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6C880)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER___IFIXBASEPROXY_CREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xCB6C8B0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_IgnoreReadOnlyPropertiesResolver_TypeDefinitionIndex = 15489;

	class InputManager_IgnoreReadOnlyPropertiesResolver : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER__CTOR_OFFSET))(this);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* CreateProperty(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER_CREATEPROPERTY_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* __iFixBaseProxy_CreateProperty(::System::Reflection::MemberInfo* BB578268137759BE, ::Newtonsoft::Json::MemberSerialization E69A57FE9294A46A)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_IGNOREREADONLYPROPERTIESRESOLVER___IFIXBASEPROXY_CREATEPROPERTY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
