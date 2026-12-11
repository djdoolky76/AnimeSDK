#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

#define E1DB3723E46EFA02_B92380DBF3FB1DD7_OFFSET UNITYSDK_OFFSET(0x6B7D2A0)
#define E1DB3723E46EFA02_EC654013B830FF4D_OFFSET UNITYSDK_OFFSET(0x6B7D030)
#define E1DB3723E46EFA02_F2CF62771B994BD1_OFFSET UNITYSDK_OFFSET(0x6B7D190)
#define E1DB3723E46EFA02_F8E490D19616F078_OFFSET UNITYSDK_OFFSET(0x6B7D3E0)
#define E1DB3723E46EFA02__CTOR_OFFSET UNITYSDK_OFFSET(0x6B7D3B0)

inline static constexpr unsigned int E1DB3723E46EFA02_TypeDefinitionIndex = 33389;

class E1DB3723E46EFA02 : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1DB3723E46EFA02__CTOR_OFFSET))(this);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* EC654013B830FF4D(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E1DB3723E46EFA02_EC654013B830FF4D_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
	}

	::System::Boolean F2CF62771B994BD1(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E1DB3723E46EFA02_F2CF62771B994BD1_OFFSET))(this, F001312809ED3B48);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* F8E490D19616F078(::System::Reflection::MemberInfo* BB578268137759BE, ::Newtonsoft::Json::MemberSerialization E69A57FE9294A46A)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E1DB3723E46EFA02_F8E490D19616F078_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean B92380DBF3FB1DD7(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E1DB3723E46EFA02_B92380DBF3FB1DD7_OFFSET))(this, F001312809ED3B48);
	}
};
