#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OPTIONALOBJECTATTRIBUTES_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD71AE60)
#define AMAZON_S3_OPTIONALOBJECTATTRIBUTES_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD71ADC0)
#define AMAZON_S3_OPTIONALOBJECTATTRIBUTES__CCTOR_OFFSET UNITYSDK_OFFSET(0xD71AEC0)
#define AMAZON_S3_OPTIONALOBJECTATTRIBUTES__CTOR_OFFSET UNITYSDK_OFFSET(0xD71AF50)

namespace Amazon::S3
{
	inline static constexpr unsigned int OptionalObjectAttributes_TypeDefinitionIndex = 53389;

	class OptionalObjectAttributes : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::OptionalObjectAttributes** StaticGet_RestoreStatus()
		{
			return (::Amazon::S3::OptionalObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(OptionalObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x40E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OPTIONALOBJECTATTRIBUTES__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OPTIONALOBJECTATTRIBUTES__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::OptionalObjectAttributes* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::OptionalObjectAttributes*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OPTIONALOBJECTATTRIBUTES_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::OptionalObjectAttributes* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::OptionalObjectAttributes*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OPTIONALOBJECTATTRIBUTES_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
