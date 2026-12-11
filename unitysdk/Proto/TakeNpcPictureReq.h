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

#define PROTO_TAKENPCPICTUREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67B3890)
#define PROTO_TAKENPCPICTUREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67B3390)
#define PROTO_TAKENPCPICTUREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67B2FD0)
#define PROTO_TAKENPCPICTUREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67B3080)
#define PROTO_TAKENPCPICTUREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B32C0)
#define PROTO_TAKENPCPICTUREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67B2EC0)
#define PROTO_TAKENPCPICTUREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B3980)
#define PROTO_TAKENPCPICTUREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B31A0)
#define PROTO_TAKENPCPICTUREREQ_GET_DYNAMIC1_OFFSET UNITYSDK_OFFSET(0x67B38A0)
#define PROTO_TAKENPCPICTUREREQ_GET_DYNAMIC2_OFFSET UNITYSDK_OFFSET(0x67B38F0)
#define PROTO_TAKENPCPICTUREREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67B3A30)
#define PROTO_TAKENPCPICTUREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67B3930)
#define PROTO_TAKENPCPICTUREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67B3A40)
#define PROTO_TAKENPCPICTUREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B3900)
#define PROTO_TAKENPCPICTUREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67B2DA0)
#define PROTO_TAKENPCPICTUREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B2F80)
#define PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B3990)
#define PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67B3520)
#define PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B3160)
#define PROTO_TAKENPCPICTUREREQ_SET_DYNAMIC1_OFFSET UNITYSDK_OFFSET(0x67B38B0)
#define PROTO_TAKENPCPICTUREREQ_SET_DYNAMIC2_OFFSET UNITYSDK_OFFSET(0x67B3970)
#define PROTO_TAKENPCPICTUREREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x67B3070)
#define PROTO_TAKENPCPICTUREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B38C0)
#define PROTO_TAKENPCPICTUREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67B3860)
#define PROTO_TAKENPCPICTUREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B3790)
#define PROTO_TAKENPCPICTUREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67B3370)
#define PROTO_TAKENPCPICTUREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67B3110)

namespace Proto
{
	inline static constexpr unsigned int TakeNpcPictureReq_TypeDefinitionIndex = 31648;

	class TakeNpcPictureReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeNpcPictureReq_TypeDefinitionIndex)->GetStaticField(0x16E90, 2);
		}
		::System::UInt32 npcID_; // 0x20
		::System::UInt32 dynamic1_; // 0x24
		::System::UInt32 dynamic2_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TakeNpcPictureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureReq*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeNpcPictureReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeNpcPictureReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeNpcPictureReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TakeNpcPictureReq* Clone()
		{
			return ((::Proto::TakeNpcPictureReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TakeNpcPictureReq* CreateInstance()
		{
			return ((::Proto::TakeNpcPictureReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Dynamic1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_GET_DYNAMIC1_OFFSET))(this);
		}

		::System::Void set_Dynamic1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_SET_DYNAMIC1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Dynamic2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_GET_DYNAMIC2_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TakeNpcPictureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureReq*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Dynamic2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_SET_DYNAMIC2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TakeNpcPictureReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeNpcPictureReq*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TakeNpcPictureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureReq*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTUREREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
