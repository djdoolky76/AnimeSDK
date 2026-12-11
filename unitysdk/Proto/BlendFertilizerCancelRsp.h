#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BlendFertilizerCancelReq; }
namespace System { class String; }

#define PROTO_BLENDFERTILIZERCANCELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7069E20)
#define PROTO_BLENDFERTILIZERCANCELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x706A480)
#define PROTO_BLENDFERTILIZERCANCELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7069A60)
#define PROTO_BLENDFERTILIZERCANCELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x706A3B0)
#define PROTO_BLENDFERTILIZERCANCELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7069BA0)
#define PROTO_BLENDFERTILIZERCANCELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70698F0)
#define PROTO_BLENDFERTILIZERCANCELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x706A190)
#define PROTO_BLENDFERTILIZERCANCELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7069D00)
#define PROTO_BLENDFERTILIZERCANCELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7069CC0)
#define PROTO_BLENDFERTILIZERCANCELRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x706A440)
#define PROTO_BLENDFERTILIZERCANCELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x706A550)
#define PROTO_BLENDFERTILIZERCANCELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x706A030)
#define PROTO_BLENDFERTILIZERCANCELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7069850)
#define PROTO_BLENDFERTILIZERCANCELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x706A320)
#define PROTO_BLENDFERTILIZERCANCELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7069C50)
#define PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7069E80)
#define PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x706A1A0)
#define PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x706A560)
#define PROTO_BLENDFERTILIZERCANCELRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x706A390)
#define PROTO_BLENDFERTILIZERCANCELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x706A3A0)
#define PROTO_BLENDFERTILIZERCANCELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x706A160)
#define PROTO_BLENDFERTILIZERCANCELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x706A450)
#define PROTO_BLENDFERTILIZERCANCELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7069F60)
#define PROTO_BLENDFERTILIZERCANCELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7069E30)
#define PROTO_BLENDFERTILIZERCANCELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7069CA0)

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerCancelRsp_TypeDefinitionIndex = 35585;

	class BlendFertilizerCancelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlendFertilizerCancelRsp_TypeDefinitionIndex)->GetStaticField(0x1BFA0, 2);
		}
		::Proto::BlendFertilizerCancelReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlendFertilizerCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BlendFertilizerCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BlendFertilizerCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BlendFertilizerCancelRsp* CreateInstance()
		{
			return ((::Proto::BlendFertilizerCancelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BlendFertilizerCancelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlendFertilizerCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BlendFertilizerCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BlendFertilizerCancelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::BlendFertilizerCancelReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BlendFertilizerCancelRsp* Clone()
		{
			return ((::Proto::BlendFertilizerCancelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_CLONE_OFFSET))(this);
		}

		::Proto::BlendFertilizerCancelReq* get_Req()
		{
			return ((::Proto::BlendFertilizerCancelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
