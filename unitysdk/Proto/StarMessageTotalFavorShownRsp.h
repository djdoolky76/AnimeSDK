#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageTotalFavorShownReq; }
namespace System { class String; }

#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74FD600)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74FD770)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74FD8A0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74FCCC0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74FD400)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74FCE10)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74FD3F0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74FD650)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74FCF80)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x74FD050)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74FD9E0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74FD1E0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74FCFC0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74FCD50)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74FD4B0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74FD310)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74FD060)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74FD610)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x74FD5F0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74FD040)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74FD870)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74FD840)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74FD520)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74FD500)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74FCDC0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageTotalFavorShownRsp_TypeDefinitionIndex = 37875;

	class StarMessageTotalFavorShownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageTotalFavorShownRsp_TypeDefinitionIndex)->GetStaticField(0x1E1B8, 2);
		}
		::Proto::StarMessageTotalFavorShownReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarMessageTotalFavorShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::StarMessageTotalFavorShownRsp* Clone()
		{
			return ((::Proto::StarMessageTotalFavorShownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageTotalFavorShownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StarMessageTotalFavorShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarMessageTotalFavorShownReq* get_Req()
		{
			return ((::Proto::StarMessageTotalFavorShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StarMessageTotalFavorShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageTotalFavorShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessageTotalFavorShownRsp* CreateInstance()
		{
			return ((::Proto::StarMessageTotalFavorShownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageTotalFavorShownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageTotalFavorShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::StarMessageTotalFavorShownReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageTotalFavorShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
