#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_DESTROYITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC4FF0)
#define PROTO_DESTROYITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC57F0)
#define PROTO_DESTROYITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DC5720)
#define PROTO_DESTROYITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DC54B0)
#define PROTO_DESTROYITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC5910)
#define PROTO_DESTROYITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC55B0)
#define PROTO_DESTROYITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC5410)
#define PROTO_DESTROYITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC4ED0)
#define PROTO_DESTROYITEMREQ_GET_GUIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6DC5A50)
#define PROTO_DESTROYITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DC5A10)
#define PROTO_DESTROYITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DC57C0)
#define PROTO_DESTROYITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC5230)
#define PROTO_DESTROYITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC5540)
#define PROTO_DESTROYITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC5420)
#define PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC5360)
#define PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC5860)
#define PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC5470)
#define PROTO_DESTROYITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC50F0)
#define PROTO_DESTROYITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC58E0)
#define PROTO_DESTROYITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC5120)
#define PROTO_DESTROYITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DC5090)
#define PROTO_DESTROYITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC5000)

namespace Proto
{
	inline static constexpr unsigned int DestroyItemReq_TypeDefinitionIndex = 27003;

	class DestroyItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestroyItemReq_TypeDefinitionIndex)->GetStaticField(0x1B070, 2);
		}
		static ::System::Object** StaticGet__map_guidCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DestroyItemReq_TypeDefinitionIndex)->GetStaticField(0x1B078, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* guidCountMap_; // 0x20

		::System::Void _ctor(::Proto::DestroyItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DestroyItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestroyItemReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DestroyItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestroyItemReq*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DestroyItemReq* Clone()
		{
			return ((::Proto::DestroyItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DestroyItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemReq*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::DestroyItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::DestroyItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DestroyItemReq* CreateInstance()
		{
			return ((::Proto::DestroyItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_GuidCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMREQ_GET_GUIDCOUNTMAP_OFFSET))(this);
		}
	};
}
