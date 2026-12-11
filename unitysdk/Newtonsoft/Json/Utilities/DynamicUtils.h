#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Dynamic { class IDynamicMetaObjectProvider; }

#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_GETDYNAMICMEMBERNAMES_OFFSET UNITYSDK_OFFSET(0x14401460)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DynamicUtils_TypeDefinitionIndex = 55379;

	class DynamicUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetDynamicMemberNames(::System::Dynamic::IDynamicMetaObjectProvider* EF5B4A56E6C52D7B)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::Dynamic::IDynamicMetaObjectProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_GETDYNAMICMEMBERNAMES_OFFSET))(EF5B4A56E6C52D7B);
		}
	};
}
