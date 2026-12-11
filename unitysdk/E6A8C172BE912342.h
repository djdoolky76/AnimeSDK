#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define E6A8C172BE912342_ACA78974E610D5EF_1_OFFSET UNITYSDK_OFFSET(0xBB2BF40)
#define E6A8C172BE912342_ACA78974E610D5EF_OFFSET UNITYSDK_OFFSET(0xBB2BE90)

inline static constexpr unsigned int E6A8C172BE912342_TypeDefinitionIndex = 9954;

class E6A8C172BE912342 : public ::System::Object
{
public:
	static ::System::Void ACA78974E610D5EF(::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + E6A8C172BE912342_ACA78974E610D5EF_OFFSET))(A2EE92131F221271);
	}

	static ::System::Void ACA78974E610D5EF_1(::System::Collections::Generic::IList_1<::Newtonsoft::Json::JsonConverter*>* EE2A60441B609811)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::Newtonsoft::Json::JsonConverter*>*))((::PBYTE)hIl2Cpp + E6A8C172BE912342_ACA78974E610D5EF_1_OFFSET))(EE2A60441B609811);
	}
};
