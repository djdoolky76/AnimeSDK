#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ADDSTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82844E0)
#define PROTO_ADDSTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8284E00)
#define PROTO_ADDSTATIONSOUVENIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82845E0)
#define PROTO_ADDSTATIONSOUVENIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8284BC0)
#define PROTO_ADDSTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8284680)
#define PROTO_ADDSTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8284530)
#define PROTO_ADDSTATIONSOUVENIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8284F50)
#define PROTO_ADDSTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8284350)
#define PROTO_ADDSTATIONSOUVENIRREQ_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8284DE0)
#define PROTO_ADDSTATIONSOUVENIRREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8284DF0)
#define PROTO_ADDSTATIONSOUVENIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8284470)
#define PROTO_ADDSTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8284A00)
#define PROTO_ADDSTATIONSOUVENIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8284750)
#define PROTO_ADDSTATIONSOUVENIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8284C50)
#define PROTO_ADDSTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8284300)
#define PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8284B40)
#define PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8284850)
#define PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82844F0)
#define PROTO_ADDSTATIONSOUVENIRREQ_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8284B30)
#define PROTO_ADDSTATIONSOUVENIRREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8284770)
#define PROTO_ADDSTATIONSOUVENIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8284DB0)
#define PROTO_ADDSTATIONSOUVENIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82844B0)
#define PROTO_ADDSTATIONSOUVENIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8284780)
#define PROTO_ADDSTATIONSOUVENIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8284D60)
#define PROTO_ADDSTATIONSOUVENIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8284730)

namespace Proto
{
	inline static constexpr unsigned int AddStationSouvenirReq_TypeDefinitionIndex = 28568;

	class AddStationSouvenirReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x19C28, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 itemCount_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AddStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AddStationSouvenirReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AddStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AddStationSouvenirReq* CreateInstance()
		{
			return ((::Proto::AddStationSouvenirReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AddStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AddStationSouvenirReq* Clone()
		{
			return ((::Proto::AddStationSouvenirReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AddStationSouvenirReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AddStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
