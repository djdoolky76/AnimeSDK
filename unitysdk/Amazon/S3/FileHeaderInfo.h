#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_FILEHEADERINFO_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD712080)
#define AMAZON_S3_FILEHEADERINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7122B0)
#define AMAZON_S3_FILEHEADERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xD712140)
#define AMAZON_S3_FILEHEADERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD7120E0)

namespace Amazon::S3
{
	inline static constexpr unsigned int FileHeaderInfo_TypeDefinitionIndex = 53360;

	class FileHeaderInfo : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::FileHeaderInfo** StaticGet_Ignore()
		{
			return (::Amazon::S3::FileHeaderInfo**)Il2CppClass::FromTypeDefinitionIndex(FileHeaderInfo_TypeDefinitionIndex)->GetStaticField(0x3B20, 2);
		}
		static ::Amazon::S3::FileHeaderInfo** StaticGet_Use()
		{
			return (::Amazon::S3::FileHeaderInfo**)Il2CppClass::FromTypeDefinitionIndex(FileHeaderInfo_TypeDefinitionIndex)->GetStaticField(0x3B28, 2);
		}
		static ::Amazon::S3::FileHeaderInfo** StaticGet_None()
		{
			return (::Amazon::S3::FileHeaderInfo**)Il2CppClass::FromTypeDefinitionIndex(FileHeaderInfo_TypeDefinitionIndex)->GetStaticField(0x3B30, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_FILEHEADERINFO__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_FILEHEADERINFO__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::FileHeaderInfo* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::FileHeaderInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_FILEHEADERINFO_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::FileHeaderInfo* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::FileHeaderInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_FILEHEADERINFO_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
