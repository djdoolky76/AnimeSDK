#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }

#define E9EA9893DA69F5CD_A16F264976F96964_OFFSET UNITYSDK_OFFSET(0xC770B70)
#define E9EA9893DA69F5CD_E31783644674F488_OFFSET UNITYSDK_OFFSET(0xC770C90)
#define E9EA9893DA69F5CD_FCFCC7FCDA4A2827_OFFSET UNITYSDK_OFFSET(0xC7709F0)
#define E9EA9893DA69F5CD_STATICINIT_OFFSET UNITYSDK_OFFSET(0xC7711B0)
#define E9EA9893DA69F5CD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC770ED0)

inline static constexpr unsigned int E9EA9893DA69F5CD_TypeDefinitionIndex = 14113;

class E9EA9893DA69F5CD : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD__CCTOR_OFFSET))();
	}

	static ::System::Void FCFCC7FCDA4A2827()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_FCFCC7FCDA4A2827_OFFSET))();
	}

	static ::System::Void A16F264976F96964(::Newtonsoft::Json::JsonSerializerSettings* FBB57872A8B7C604)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_A16F264976F96964_OFFSET))(FBB57872A8B7C604);
	}

	static ::Newtonsoft::Json::JsonSerializerSettings* E31783644674F488(::Newtonsoft::Json::JsonSerializerSettings* FBB57872A8B7C604, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* A1261D74D77B42E1)
	{
		return ((::Newtonsoft::Json::JsonSerializerSettings*(*)(::Newtonsoft::Json::JsonSerializerSettings*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*))((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_E31783644674F488_OFFSET))(FBB57872A8B7C604, A1261D74D77B42E1);
	}

	static ::System::Void StaticInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9EA9893DA69F5CD_STATICINIT_OFFSET))();
	}
};
