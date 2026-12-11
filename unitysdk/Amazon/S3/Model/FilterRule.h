#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_FILTERRULE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6C2590)
#define AMAZON_S3_MODEL_FILTERRULE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD6C25C0)
#define AMAZON_S3_MODEL_FILTERRULE_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD6C25B0)
#define AMAZON_S3_MODEL_FILTERRULE_ISSETVALUE_OFFSET UNITYSDK_OFFSET(0xD6C25A0)
#define AMAZON_S3_MODEL_FILTERRULE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6C25D0)
#define AMAZON_S3_MODEL_FILTERRULE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD6C25E0)
#define AMAZON_S3_MODEL_FILTERRULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6C2580)
#define AMAZON_S3_MODEL_FILTERRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2570)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int FilterRule_TypeDefinitionIndex = 53155;

	class FilterRule : public ::System::Object
	{
	public:
		::System::String* _value; // 0x10
		::System::String* _name; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsSetValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_ISSETVALUE_OFFSET))(this);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_ISSETNAME_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTERRULE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
