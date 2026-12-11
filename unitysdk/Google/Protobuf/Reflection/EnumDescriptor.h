#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/DescriptorBase.h"

namespace Google::Protobuf::Reflection { class EnumDescriptorProto; }
namespace Google::Protobuf::Reflection { class EnumValueDescriptor; }
namespace Google::Protobuf::Reflection { class FileDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_FINDVALUEBYNAME_OFFSET UNITYSDK_OFFSET(0x13C95DF0)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x13CA3FE0)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x13CA4070)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13CA4080)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x13CA4060)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6E0E0)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int EnumDescriptor_TypeDefinitionIndex = 56214;

	class EnumDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase
	{
	public:
		::System::Type* clrType; // 0x28
		::Google::Protobuf::Reflection::EnumDescriptorProto* proto; // 0x30
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumValueDescriptor*>* values; // 0x38
		::Google::Protobuf::Reflection::MessageDescriptor* containingType; // 0x40

		::System::Void _ctor(::Google::Protobuf::Reflection::EnumDescriptorProto* F69AD40DF815A7BB, ::Google::Protobuf::Reflection::FileDescriptor* BEFB0C0C19424156, ::Google::Protobuf::Reflection::MessageDescriptor* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153, ::System::Type* B3FCA2FDC54CF999)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR__CTOR_OFFSET))(this, F69AD40DF815A7BB, BEFB0C0C19424156, EF161BAA3C9EB0E2, A49D34EC4D431153, B3FCA2FDC54CF999);
		}

		::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>* GetNestedDescriptorListForField(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::Google::Protobuf::Reflection::DescriptorBase*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET))(this, F60D58D966CF3DC5);
		}

		::Google::Protobuf::Reflection::EnumValueDescriptor* FindValueByName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Google::Protobuf::Reflection::EnumValueDescriptor*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_FINDVALUEBYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumValueDescriptor*>* get_Values()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::EnumValueDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_VALUES_OFFSET))(this);
		}

		::System::Type* get_ClrType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_CLRTYPE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_NAME_OFFSET))(this);
		}
	};
}
