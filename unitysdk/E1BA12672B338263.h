#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System::Reflection { class MemberInfo; }

#define E1BA12672B338263_EC654013B830FF4D_OFFSET UNITYSDK_OFFSET(0x7BEA010)
#define E1BA12672B338263_F8E490D19616F078_OFFSET UNITYSDK_OFFSET(0x7BEA230)
#define E1BA12672B338263__CTOR_OFFSET UNITYSDK_OFFSET(0x7BEA200)

inline static constexpr unsigned int E1BA12672B338263_TypeDefinitionIndex = 38166;

class E1BA12672B338263 : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1BA12672B338263__CTOR_OFFSET))(this);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* EC654013B830FF4D(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E1BA12672B338263_EC654013B830FF4D_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* F8E490D19616F078(::System::Reflection::MemberInfo* BB578268137759BE, ::Newtonsoft::Json::MemberSerialization E69A57FE9294A46A)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E1BA12672B338263_F8E490D19616F078_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
