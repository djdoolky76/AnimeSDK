#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/Proto/HandEquipReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_HANDEQUIPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69574F0)
#define PROTO_HANDEQUIPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6957690)
#define PROTO_HANDEQUIPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69575F0)
#define PROTO_HANDEQUIPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6958650)
#define PROTO_HANDEQUIPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6957C00)
#define PROTO_HANDEQUIPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6957510)
#define PROTO_HANDEQUIPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6958750)
#define PROTO_HANDEQUIPNOTIFY_GET_BAGADDREASON_OFFSET UNITYSDK_OFFSET(0x6958720)
#define PROTO_HANDEQUIPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6957CF0)
#define PROTO_HANDEQUIPNOTIFY_GET_HANDDECORATIONGUID_OFFSET UNITYSDK_OFFSET(0x6958730)
#define PROTO_HANDEQUIPNOTIFY_GET_OTHERHANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6958320)
#define PROTO_HANDEQUIPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6957480)
#define PROTO_HANDEQUIPNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6958710)
#define PROTO_HANDEQUIPNOTIFY_GET_TOOLEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6958330)
#define PROTO_HANDEQUIPNOTIFY_GET_TOOLGUID_OFFSET UNITYSDK_OFFSET(0x6957500)
#define PROTO_HANDEQUIPNOTIFY_GET_WEAPONGUID_OFFSET UNITYSDK_OFFSET(0x6958630)
#define PROTO_HANDEQUIPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6957620)
#define PROTO_HANDEQUIPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6957340)
#define PROTO_HANDEQUIPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69584C0)
#define PROTO_HANDEQUIPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69571F0)
#define PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6958340)
#define PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6957E10)
#define PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6957CB0)
#define PROTO_HANDEQUIPNOTIFY_SET_BAGADDREASON_OFFSET UNITYSDK_OFFSET(0x69584B0)
#define PROTO_HANDEQUIPNOTIFY_SET_HANDDECORATIONGUID_OFFSET UNITYSDK_OFFSET(0x6957680)
#define PROTO_HANDEQUIPNOTIFY_SET_OTHERHANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6957260)
#define PROTO_HANDEQUIPNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6957470)
#define PROTO_HANDEQUIPNOTIFY_SET_TOOLEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6958740)
#define PROTO_HANDEQUIPNOTIFY_SET_TOOLGUID_OFFSET UNITYSDK_OFFSET(0x6957BF0)
#define PROTO_HANDEQUIPNOTIFY_SET_WEAPONGUID_OFFSET UNITYSDK_OFFSET(0x6958640)
#define PROTO_HANDEQUIPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6958600)
#define PROTO_HANDEQUIPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69574C0)
#define PROTO_HANDEQUIPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6957270)
#define PROTO_HANDEQUIPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6958440)
#define PROTO_HANDEQUIPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6957240)

namespace Proto
{
	inline static constexpr unsigned int HandEquipNotify_TypeDefinitionIndex = 32347;

	class HandEquipNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandEquipNotify_TypeDefinitionIndex)->GetStaticField(0x185D8, 2);
		}
		::System::UInt64 handDecorationGuid_; // 0x20
		::System::UInt64 toolEquipGuid_; // 0x28
		::System::UInt64 weaponGuid_; // 0x30
		::Proto::BagAdd_Reason bagAddReason_; // 0x38
		::Proto::HandEquipReason reason_; // 0x3C
		::System::UInt64 toolGuid_; // 0x40
		::System::UInt64 otherHandEquipGuid_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HandEquipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::HandEquipNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandEquipNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OtherHandEquipGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_OTHERHANDEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Reason(::Proto::HandEquipReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipReason))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ToolGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_TOOLGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HandEquipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::HandEquipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HandDecorationGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_HANDDECORATIONGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ToolGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_TOOLGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::HandEquipNotify* CreateInstance()
		{
			return ((::Proto::HandEquipNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_OtherHandEquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_OTHERHANDEQUIPGUID_OFFSET))(this);
		}

		::System::UInt64 get_ToolEquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_TOOLEQUIPGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BagAddReason(::Proto::BagAdd_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagAdd_Reason))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_BAGADDREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HandEquipNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_WeaponGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_WEAPONGUID_OFFSET))(this);
		}

		::System::Void set_WeaponGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_WEAPONGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::HandEquipNotify* Clone()
		{
			return ((::Proto::HandEquipNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HandEquipReason get_Reason()
		{
			return ((::Proto::HandEquipReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_REASON_OFFSET))(this);
		}

		::Proto::BagAdd_Reason get_BagAddReason()
		{
			return ((::Proto::BagAdd_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_BAGADDREASON_OFFSET))(this);
		}

		::System::UInt64 get_HandDecorationGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_GET_HANDDECORATIONGUID_OFFSET))(this);
		}

		::System::Void set_ToolEquipGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_SET_TOOLEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HandEquipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
