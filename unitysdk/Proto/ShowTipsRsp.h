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

#define PROTO_SHOWTIPSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8A730)
#define PROTO_SHOWTIPSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F8AA20)
#define PROTO_SHOWTIPSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F8A910)
#define PROTO_SHOWTIPSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F8AB70)
#define PROTO_SHOWTIPSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8AE60)
#define PROTO_SHOWTIPSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F8A850)
#define PROTO_SHOWTIPSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F8AE50)
#define PROTO_SHOWTIPSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8AD30)
#define PROTO_SHOWTIPSRSP_GET_MSGDATA_OFFSET UNITYSDK_OFFSET(0x7F8B240)
#define PROTO_SHOWTIPSRSP_GET_MSGID_OFFSET UNITYSDK_OFFSET(0x7F8A800)
#define PROTO_SHOWTIPSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F8A810)
#define PROTO_SHOWTIPSRSP_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x7F8A9B0)
#define PROTO_SHOWTIPSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F8B040)
#define PROTO_SHOWTIPSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8A760)
#define PROTO_SHOWTIPSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F8AC10)
#define PROTO_SHOWTIPSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8AF10)
#define PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8AF60)
#define PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8B2A0)
#define PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8B250)
#define PROTO_SHOWTIPSRSP_SET_MSGDATA_OFFSET UNITYSDK_OFFSET(0x7F8A7A0)
#define PROTO_SHOWTIPSRSP_SET_MSGID_OFFSET UNITYSDK_OFFSET(0x7F8B290)
#define PROTO_SHOWTIPSRSP_SET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x7F8A7F0)
#define PROTO_SHOWTIPSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F8B500)
#define PROTO_SHOWTIPSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F8A700)
#define PROTO_SHOWTIPSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8B170)
#define PROTO_SHOWTIPSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8A9C0)
#define PROTO_SHOWTIPSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8A740)

namespace Proto
{
	inline static constexpr unsigned int ShowTipsRsp_TypeDefinitionIndex = 40026;

	class ShowTipsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShowTipsRsp_TypeDefinitionIndex)->GetStaticField(0x1EFD8, 2);
		}
		::System::String* msgData_; // 0x20
		::System::UInt32 msgID_; // 0x28
		::System::UInt32 showType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ShowTipsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShowTipsRsp*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ShowTipsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShowTipsRsp*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ShowType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_SET_SHOWTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MsgID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_GET_MSGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ShowTipsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShowTipsRsp*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ShowType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ShowTipsRsp* Clone()
		{
			return ((::Proto::ShowTipsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ShowTipsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShowTipsRsp*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ShowTipsRsp* CreateInstance()
		{
			return ((::Proto::ShowTipsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ShowTipsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShowTipsRsp*&))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MsgData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_SET_MSGDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_MsgData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_GET_MSGDATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MsgID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_SET_MSGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ShowTipsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShowTipsRsp*&))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOWTIPSRSP_TOSTRING_OFFSET))(this);
		}
	};
}
