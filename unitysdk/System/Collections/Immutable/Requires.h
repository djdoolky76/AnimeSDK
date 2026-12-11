#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_ARGUMENT_OFFSET UNITYSDK_OFFSET(0x1454FF20)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1454FF60)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILRANGE_OFFSET UNITYSDK_OFFSET(0x1454FEB0)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_RANGE_OFFSET UNITYSDK_OFFSET(0x1454FE40)

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int Requires_TypeDefinitionIndex = 59254;

	class Requires : public ::System::Object
	{
	public:
		static ::System::Void Range(::System::Boolean FB8DE5CB89BC8E69, ::System::String* FCBF7C20B6338A31, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_RANGE_OFFSET))(FB8DE5CB89BC8E69, FCBF7C20B6338A31, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Argument(::System::Boolean FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_ARGUMENT_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Void FailArgumentNullException(::System::String* FCBF7C20B6338A31)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILARGUMENTNULLEXCEPTION_OFFSET))(FCBF7C20B6338A31);
		}

		static ::System::Void FailRange(::System::String* FCBF7C20B6338A31, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILRANGE_OFFSET))(FCBF7C20B6338A31, E4F2DCCA5EBA2BCF);
		}
	};
}
