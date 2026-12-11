#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_S3STORAGECLASS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD72CB20)
#define AMAZON_S3_S3STORAGECLASS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7136E0)
#define AMAZON_S3_S3STORAGECLASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD72C610)
#define AMAZON_S3_S3STORAGECLASS__CTOR_OFFSET UNITYSDK_OFFSET(0xD72CAC0)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3StorageClass_TypeDefinitionIndex = 53438;

	class S3StorageClass : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::S3StorageClass** StaticGet_StandardInfrequentAccess()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4108, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_Outposts()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4110, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_Snow()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4118, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_ExpressOnezone()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4120, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_OneZoneInfrequentAccess()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4128, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_GlacierInstantRetrieval()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4130, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_IntelligentTiering()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4138, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_DeepArchive()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4140, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_ReducedRedundancy()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4148, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_Glacier()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4150, 2);
		}
		static ::Amazon::S3::S3StorageClass** StaticGet_Standard()
		{
			return (::Amazon::S3::S3StorageClass**)Il2CppClass::FromTypeDefinitionIndex(S3StorageClass_TypeDefinitionIndex)->GetStaticField(0x4158, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_S3STORAGECLASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3STORAGECLASS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::S3StorageClass* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3STORAGECLASS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::S3StorageClass* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3STORAGECLASS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
