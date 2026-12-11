#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_BYJSONNAME_OFFSET UNITYSDK_OFFSET(0x13C6F410)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x13C6F430)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INDECLARATIONORDER_OFFSET UNITYSDK_OFFSET(0x13C6F3D0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INFIELDNUMBERORDER_OFFSET UNITYSDK_OFFSET(0x13C6F3F0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6F3A0)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int MessageDescriptor_FieldCollection_TypeDefinitionIndex = 56108;

	class MessageDescriptor_FieldCollection : public ::System::Object
	{
	public:
		::Google::Protobuf::Reflection::MessageDescriptor* messageDescriptor; // 0x10

		::System::Void _ctor(::Google::Protobuf::Reflection::MessageDescriptor* B87B7EE6A632B6B3)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::MessageDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION__CTOR_OFFSET))(this, B87B7EE6A632B6B3);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>* InDeclarationOrder()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INDECLARATIONORDER_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>* InFieldNumberOrder()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INFIELDNUMBERORDER_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::Google::Protobuf::Reflection::FieldDescriptor*>* ByJsonName()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::Google::Protobuf::Reflection::FieldDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_BYJSONNAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::FieldDescriptor* get_Item(::System::Int32 AE15C5AA9A92795E)
		{
			return ((::Google::Protobuf::Reflection::FieldDescriptor*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_GET_ITEM_OFFSET))(this, AE15C5AA9A92795E);
		}
	};
}
