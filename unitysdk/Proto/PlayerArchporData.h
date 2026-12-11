#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ArchporChangeReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERARCHPORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80FE8D0)
#define PROTO_PLAYERARCHPORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80FEAD0)
#define PROTO_PLAYERARCHPORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x80FE910)
#define PROTO_PLAYERARCHPORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x80FF040)
#define PROTO_PLAYERARCHPORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80FE4F0)
#define PROTO_PLAYERARCHPORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80FED80)
#define PROTO_PLAYERARCHPORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x80FEE40)
#define PROTO_PLAYERARCHPORDATA_GET_ARCHPORID_OFFSET UNITYSDK_OFFSET(0x80FEC80)
#define PROTO_PLAYERARCHPORDATA_GET_ARCHPORNUM_OFFSET UNITYSDK_OFFSET(0x80FE4E0)
#define PROTO_PLAYERARCHPORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80FE9B0)
#define PROTO_PLAYERARCHPORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80FE490)
#define PROTO_PLAYERARCHPORDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0x80FE4D0)
#define PROTO_PLAYERARCHPORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80FF010)
#define PROTO_PLAYERARCHPORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80FEE90)
#define PROTO_PLAYERARCHPORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80FEC90)
#define PROTO_PLAYERARCHPORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80FE560)
#define PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80FE7F0)
#define PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80FE5C0)
#define PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80FEE60)
#define PROTO_PLAYERARCHPORDATA_SET_ARCHPORID_OFFSET UNITYSDK_OFFSET(0x80FE890)
#define PROTO_PLAYERARCHPORDATA_SET_ARCHPORNUM_OFFSET UNITYSDK_OFFSET(0x80FE4C0)
#define PROTO_PLAYERARCHPORDATA_SET_REASON_OFFSET UNITYSDK_OFFSET(0x80FEE50)
#define PROTO_PLAYERARCHPORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80FE8E0)
#define PROTO_PLAYERARCHPORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x80FE8A0)
#define PROTO_PLAYERARCHPORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80FF130)
#define PROTO_PLAYERARCHPORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80FEFC0)
#define PROTO_PLAYERARCHPORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x80FE5A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerArchporData_TypeDefinitionIndex = 27658;

	class PlayerArchporData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerArchporData_TypeDefinitionIndex)->GetStaticField(0x13E78, 2);
		}
		::System::UInt32 archporNum_; // 0x20
		::System::UInt32 archporId_; // 0x24
		::Proto::ArchporChangeReason reason_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerArchporData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_ArchporNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_SET_ARCHPORNUM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ArchporChangeReason get_Reason()
		{
			return ((::Proto::ArchporChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_GET_REASON_OFFSET))(this);
		}

		::System::UInt32 get_ArchporNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_GET_ARCHPORNUM_OFFSET))(this);
		}

		static ::Proto::PlayerArchporData* CreateInstance()
		{
			return ((::Proto::PlayerArchporData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ArchporId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_SET_ARCHPORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerArchporData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerArchporData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ArchporId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_GET_ARCHPORID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerArchporData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayerArchporData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerArchporData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerArchporData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::Proto::ArchporChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ArchporChangeReason))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerArchporData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerArchporData* Clone()
		{
			return ((::Proto::PlayerArchporData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDATA_CLONE_OFFSET))(this);
		}
	};
}
