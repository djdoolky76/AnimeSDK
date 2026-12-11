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

#define PROTO_FOLLOWMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F8CA0)
#define PROTO_FOLLOWMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F83C0)
#define PROTO_FOLLOWMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x73F8CB0)
#define PROTO_FOLLOWMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x73F7710)
#define PROTO_FOLLOWMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F7550)
#define PROTO_FOLLOWMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F89A0)
#define PROTO_FOLLOWMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F8D60)
#define PROTO_FOLLOWMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F7980)
#define PROTO_FOLLOWMOVEINFO_GET_P1GUID_OFFSET UNITYSDK_OFFSET(0x73F7540)
#define PROTO_FOLLOWMOVEINFO_GET_P1POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x73F8AC0)
#define PROTO_FOLLOWMOVEINFO_GET_P1POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x73F8980)
#define PROTO_FOLLOWMOVEINFO_GET_P1POSX_OFFSET UNITYSDK_OFFSET(0x73F7670)
#define PROTO_FOLLOWMOVEINFO_GET_P1POSZ_OFFSET UNITYSDK_OFFSET(0x73F8990)
#define PROTO_FOLLOWMOVEINFO_GET_P2GUID_OFFSET UNITYSDK_OFFSET(0x73F7AA0)
#define PROTO_FOLLOWMOVEINFO_GET_P2POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x73F8EC0)
#define PROTO_FOLLOWMOVEINFO_GET_P2POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x73F8D80)
#define PROTO_FOLLOWMOVEINFO_GET_P2POSX_OFFSET UNITYSDK_OFFSET(0x73F83B0)
#define PROTO_FOLLOWMOVEINFO_GET_P2POSZ_OFFSET UNITYSDK_OFFSET(0x73F8D70)
#define PROTO_FOLLOWMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F8920)
#define PROTO_FOLLOWMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F8D90)
#define PROTO_FOLLOWMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F8B00)
#define PROTO_FOLLOWMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F77F0)
#define PROTO_FOLLOWMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F7600)
#define PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F87A0)
#define PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73F7AC0)
#define PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F7940)
#define PROTO_FOLLOWMOVEINFO_SET_P1GUID_OFFSET UNITYSDK_OFFSET(0x73F8910)
#define PROTO_FOLLOWMOVEINFO_SET_P1POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x73F8960)
#define PROTO_FOLLOWMOVEINFO_SET_P1POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x73F8AA0)
#define PROTO_FOLLOWMOVEINFO_SET_P1POSX_OFFSET UNITYSDK_OFFSET(0x73F8ED0)
#define PROTO_FOLLOWMOVEINFO_SET_P1POSZ_OFFSET UNITYSDK_OFFSET(0x73F8900)
#define PROTO_FOLLOWMOVEINFO_SET_P2GUID_OFFSET UNITYSDK_OFFSET(0x73F8EE0)
#define PROTO_FOLLOWMOVEINFO_SET_P2POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x73F8970)
#define PROTO_FOLLOWMOVEINFO_SET_P2POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x73F7AB0)
#define PROTO_FOLLOWMOVEINFO_SET_P2POSX_OFFSET UNITYSDK_OFFSET(0x73F8AB0)
#define PROTO_FOLLOWMOVEINFO_SET_P2POSZ_OFFSET UNITYSDK_OFFSET(0x73F8D50)
#define PROTO_FOLLOWMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73F8AD0)
#define PROTO_FOLLOWMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x73F8C70)
#define PROTO_FOLLOWMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F8BA0)
#define PROTO_FOLLOWMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73F7650)
#define PROTO_FOLLOWMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x73F7680)

namespace Proto
{
	inline static constexpr unsigned int FollowMoveInfo_TypeDefinitionIndex = 37316;

	class FollowMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FollowMoveInfo_TypeDefinitionIndex)->GetStaticField(0x17DD8, 2);
		}
		::System::UInt32 p1PosComplexData2_; // 0x20
		::System::UInt32 p2PosComplexData1_; // 0x24
		::System::Single p2PosZ_; // 0x28
		::System::Single p1PosX_; // 0x2C
		::System::UInt32 p1PosComplexData1_; // 0x30
		::System::UInt32 p2PosComplexData2_; // 0x34
		::System::Single p2PosX_; // 0x38
		::System::Single p1PosZ_; // 0x3C
		::System::UInt64 p1GUID_; // 0x40
		::System::UInt64 p2GUID_; // 0x48

		::System::Void _ctor(::Proto::FollowMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO__CCTOR_OFFSET))();
		}

		::System::UInt64 get_P1GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P1GUID_OFFSET))(this);
		}

		static ::Proto::FollowMoveInfo* CreateInstance()
		{
			return ((::Proto::FollowMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Single get_P1PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P1POSX_OFFSET))(this);
		}

		::Proto::FollowMoveInfo* Clone()
		{
			return ((::Proto::FollowMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_P2GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P2GUID_OFFSET))(this);
		}

		::System::Void set_P2PosComplexData2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P2POSCOMPLEXDATA2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_P2PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P2POSX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_P1PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P1POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_P1GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P1GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_P1PosComplexData1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P1POSCOMPLEXDATA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_P2PosComplexData1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P2POSCOMPLEXDATA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_P1PosComplexData2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P1POSCOMPLEXDATA2_OFFSET))(this);
		}

		::System::Single get_P1PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P1POSZ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FollowMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_P1PosComplexData2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P1POSCOMPLEXDATA2_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_P2PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P2POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_P1PosComplexData1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P1POSCOMPLEXDATA1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FollowMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_P2PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P2POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FollowMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FollowMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_P2PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P2POSZ_OFFSET))(this);
		}

		::System::UInt32 get_P2PosComplexData2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P2POSCOMPLEXDATA2_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FollowMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_P2PosComplexData1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_GET_P2POSCOMPLEXDATA1_OFFSET))(this);
		}

		::System::Void set_P1PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P1POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_P2GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_SET_P2GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FollowMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FollowMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
