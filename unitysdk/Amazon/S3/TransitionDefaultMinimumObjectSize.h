#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7AAAD0)
#define AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7AAA30)
#define AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7AAB30)
#define AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AAC20)

namespace Amazon::S3
{
	inline static constexpr unsigned int TransitionDefaultMinimumObjectSize_TypeDefinitionIndex = 53773;

	class TransitionDefaultMinimumObjectSize : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::TransitionDefaultMinimumObjectSize** StaticGet_VariesByStorageClass()
		{
			return (::Amazon::S3::TransitionDefaultMinimumObjectSize**)Il2CppClass::FromTypeDefinitionIndex(TransitionDefaultMinimumObjectSize_TypeDefinitionIndex)->GetStaticField(0x43B0, 2);
		}
		static ::Amazon::S3::TransitionDefaultMinimumObjectSize** StaticGet_AllStorageClasses128K()
		{
			return (::Amazon::S3::TransitionDefaultMinimumObjectSize**)Il2CppClass::FromTypeDefinitionIndex(TransitionDefaultMinimumObjectSize_TypeDefinitionIndex)->GetStaticField(0x43B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::TransitionDefaultMinimumObjectSize* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::TransitionDefaultMinimumObjectSize*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::TransitionDefaultMinimumObjectSize* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::TransitionDefaultMinimumObjectSize*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
