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

#define PROTO_PLAYTAKEONEQUIPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8072720)
#define PROTO_PLAYTAKEONEQUIPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8072320)
#define PROTO_PLAYTAKEONEQUIPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8071BF0)
#define PROTO_PLAYTAKEONEQUIPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8071D10)
#define PROTO_PLAYTAKEONEQUIPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8072150)
#define PROTO_PLAYTAKEONEQUIPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8071B20)
#define PROTO_PLAYTAKEONEQUIPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8071B10)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80719C0)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x80726C0)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80726E0)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_REQUESTEDGUID_OFFSET UNITYSDK_OFFSET(0x8071EF0)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8071ED0)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_SLOTEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x8072730)
#define PROTO_PLAYTAKEONEQUIPRSP_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8072770)
#define PROTO_PLAYTAKEONEQUIPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8072100)
#define PROTO_PLAYTAKEONEQUIPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8071FD0)
#define PROTO_PLAYTAKEONEQUIPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8071DB0)
#define PROTO_PLAYTAKEONEQUIPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8072200)
#define PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8072250)
#define PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8072780)
#define PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8071980)
#define PROTO_PLAYTAKEONEQUIPRSP_SET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x80726B0)
#define PROTO_PLAYTAKEONEQUIPRSP_SET_REQUESTEDGUID_OFFSET UNITYSDK_OFFSET(0x8071C80)
#define PROTO_PLAYTAKEONEQUIPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80726A0)
#define PROTO_PLAYTAKEONEQUIPRSP_SET_SLOTEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x80726D0)
#define PROTO_PLAYTAKEONEQUIPRSP_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8071EE0)
#define PROTO_PLAYTAKEONEQUIPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8071AE0)
#define PROTO_PLAYTAKEONEQUIPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8072740)
#define PROTO_PLAYTAKEONEQUIPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8071F00)
#define PROTO_PLAYTAKEONEQUIPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8071CF0)
#define PROTO_PLAYTAKEONEQUIPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8071C90)

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipRsp_TypeDefinitionIndex = 40542;

	class PlayTakeOnEquipRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayTakeOnEquipRsp_TypeDefinitionIndex)->GetStaticField(0x1EEE8, 2);
		}
		::System::UInt64 slotEquipGUID_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 slotID_; // 0x2C
		::System::UInt64 handEquipGUID_; // 0x30
		::System::UInt64 requestedGUID_; // 0x38

		::System::Void _ctor(::Proto::PlayTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RequestedGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_SET_REQUESTEDGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayTakeOnEquipRsp* Clone()
		{
			return ((::Proto::PlayTakeOnEquipRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_SlotID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_RequestedGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_REQUESTEDGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayTakeOnEquipRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayTakeOnEquipRsp* CreateInstance()
		{
			return ((::Proto::PlayTakeOnEquipRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HandEquipGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_SET_HANDEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_HandEquipGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_HANDEQUIPGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayTakeOnEquipRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayTakeOnEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SlotEquipGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_SET_SLOTEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SlotEquipGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_SLOTEQUIPGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SlotID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_GET_SLOTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
