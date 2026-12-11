#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetActiveQuickItemSlotTypeReq; }
namespace System { class String; }

#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x722B3B0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x722BA00)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x722B4F0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x722B8E0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x722BBD0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x722B770)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x722B9F0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x722B1B0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x722BE70)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x722BE60)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x722BCD0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x722B630)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x722B3C0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x722B700)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x722BC80)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x722B2D0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x722BCE0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x722B170)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x722BEB0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x722BAF0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x722B6D0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x722B9C0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x722BB00)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x722BAD0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x722B970)

namespace Proto
{
	inline static constexpr unsigned int SetActiveQuickItemSlotTypeRsp_TypeDefinitionIndex = 36623;

	class SetActiveQuickItemSlotTypeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetActiveQuickItemSlotTypeRsp_TypeDefinitionIndex)->GetStaticField(0x1D4E8, 2);
		}
		::Proto::SetActiveQuickItemSlotTypeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SetActiveQuickItemSlotTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SetActiveQuickItemSlotTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetActiveQuickItemSlotTypeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SetActiveQuickItemSlotTypeRsp* Clone()
		{
			return ((::Proto::SetActiveQuickItemSlotTypeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetActiveQuickItemSlotTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetActiveQuickItemSlotTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetActiveQuickItemSlotTypeRsp* CreateInstance()
		{
			return ((::Proto::SetActiveQuickItemSlotTypeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetActiveQuickItemSlotTypeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetActiveQuickItemSlotTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetActiveQuickItemSlotTypeReq* get_Req()
		{
			return ((::Proto::SetActiveQuickItemSlotTypeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::SetActiveQuickItemSlotTypeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
