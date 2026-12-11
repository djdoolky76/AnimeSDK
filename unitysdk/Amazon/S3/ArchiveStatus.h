#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_ARCHIVESTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD70E940)
#define AMAZON_S3_ARCHIVESTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD70EA90)
#define AMAZON_S3_ARCHIVESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD70E9A0)
#define AMAZON_S3_ARCHIVESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD70E8E0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ArchiveStatus_TypeDefinitionIndex = 53344;

	class ArchiveStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ArchiveStatus** StaticGet_DEEP_ARCHIVE_ACCESS()
		{
			return (::Amazon::S3::ArchiveStatus**)Il2CppClass::FromTypeDefinitionIndex(ArchiveStatus_TypeDefinitionIndex)->GetStaticField(0x38F8, 2);
		}
		static ::Amazon::S3::ArchiveStatus** StaticGet_ARCHIVE_ACCESS()
		{
			return (::Amazon::S3::ArchiveStatus**)Il2CppClass::FromTypeDefinitionIndex(ArchiveStatus_TypeDefinitionIndex)->GetStaticField(0x3900, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARCHIVESTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_ARCHIVESTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ArchiveStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ArchiveStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARCHIVESTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ArchiveStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ArchiveStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARCHIVESTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
