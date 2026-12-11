#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTATTRIBUTES_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6A3C80)
#define AMAZON_S3_OBJECTATTRIBUTES_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6A3CE0)
#define AMAZON_S3_OBJECTATTRIBUTES__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A3D80)
#define AMAZON_S3_OBJECTATTRIBUTES__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A3FC0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectAttributes_TypeDefinitionIndex = 53033;

	class ObjectAttributes : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectAttributes** StaticGet_StorageClass()
		{
			return (::Amazon::S3::ObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(ObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x3380, 2);
		}
		static ::Amazon::S3::ObjectAttributes** StaticGet_ObjectSize()
		{
			return (::Amazon::S3::ObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(ObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x3388, 2);
		}
		static ::Amazon::S3::ObjectAttributes** StaticGet_Checksum()
		{
			return (::Amazon::S3::ObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(ObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x3390, 2);
		}
		static ::Amazon::S3::ObjectAttributes** StaticGet_ETag()
		{
			return (::Amazon::S3::ObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(ObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x3398, 2);
		}
		static ::Amazon::S3::ObjectAttributes** StaticGet_ObjectParts()
		{
			return (::Amazon::S3::ObjectAttributes**)Il2CppClass::FromTypeDefinitionIndex(ObjectAttributes_TypeDefinitionIndex)->GetStaticField(0x33A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTATTRIBUTES__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTATTRIBUTES__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectAttributes* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectAttributes*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTATTRIBUTES_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectAttributes* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectAttributes*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTATTRIBUTES_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
