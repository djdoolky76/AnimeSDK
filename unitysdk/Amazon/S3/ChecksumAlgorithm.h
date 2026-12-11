#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_CHECKSUMALGORITHM_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD68F890)
#define AMAZON_S3_CHECKSUMALGORITHM_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD68F8F0)
#define AMAZON_S3_CHECKSUMALGORITHM__CCTOR_OFFSET UNITYSDK_OFFSET(0xD68F5F0)
#define AMAZON_S3_CHECKSUMALGORITHM__CTOR_OFFSET UNITYSDK_OFFSET(0xD68F830)

namespace Amazon::S3
{
	inline static constexpr unsigned int ChecksumAlgorithm_TypeDefinitionIndex = 52990;

	class ChecksumAlgorithm : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ChecksumAlgorithm** StaticGet_CRC32()
		{
			return (::Amazon::S3::ChecksumAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(ChecksumAlgorithm_TypeDefinitionIndex)->GetStaticField(0x2EF0, 2);
		}
		static ::Amazon::S3::ChecksumAlgorithm** StaticGet_CRC64NVME()
		{
			return (::Amazon::S3::ChecksumAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(ChecksumAlgorithm_TypeDefinitionIndex)->GetStaticField(0x2EF8, 2);
		}
		static ::Amazon::S3::ChecksumAlgorithm** StaticGet_CRC32C()
		{
			return (::Amazon::S3::ChecksumAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(ChecksumAlgorithm_TypeDefinitionIndex)->GetStaticField(0x2F00, 2);
		}
		static ::Amazon::S3::ChecksumAlgorithm** StaticGet_SHA1()
		{
			return (::Amazon::S3::ChecksumAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(ChecksumAlgorithm_TypeDefinitionIndex)->GetStaticField(0x2F08, 2);
		}
		static ::Amazon::S3::ChecksumAlgorithm** StaticGet_SHA256()
		{
			return (::Amazon::S3::ChecksumAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(ChecksumAlgorithm_TypeDefinitionIndex)->GetStaticField(0x2F10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMALGORITHM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMALGORITHM__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumAlgorithm* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMALGORITHM_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumAlgorithm* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMALGORITHM_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
