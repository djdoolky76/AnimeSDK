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

#define PROTO_UNLOCKTELEPORTENTITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E83790)
#define PROTO_UNLOCKTELEPORTENTITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E83A70)
#define PROTO_UNLOCKTELEPORTENTITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E83990)
#define PROTO_UNLOCKTELEPORTENTITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E83E50)
#define PROTO_UNLOCKTELEPORTENTITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E832C0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E83CE0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E837C0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E83560)
#define PROTO_UNLOCKTELEPORTENTITYRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6E83510)
#define PROTO_UNLOCKTELEPORTENTITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E83A30)
#define PROTO_UNLOCKTELEPORTENTITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E83750)
#define PROTO_UNLOCKTELEPORTENTITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E837A0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E833E0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E83BD0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E83370)
#define PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E83DC0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E837D0)
#define PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E83520)
#define PROTO_UNLOCKTELEPORTENTITYRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6E83F30)
#define PROTO_UNLOCKTELEPORTENTITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E83E40)
#define PROTO_UNLOCKTELEPORTENTITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E83D90)
#define PROTO_UNLOCKTELEPORTENTITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E83760)
#define PROTO_UNLOCKTELEPORTENTITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E83680)
#define PROTO_UNLOCKTELEPORTENTITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E83EE0)
#define PROTO_UNLOCKTELEPORTENTITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E833C0)

namespace Proto
{
	inline static constexpr unsigned int UnlockTeleportEntityRsp_TypeDefinitionIndex = 34925;

	class UnlockTeleportEntityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockTeleportEntityRsp_TypeDefinitionIndex)->GetStaticField(0x1A550, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UnlockTeleportEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UnlockTeleportEntityRsp* CreateInstance()
		{
			return ((::Proto::UnlockTeleportEntityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UnlockTeleportEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UnlockTeleportEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockTeleportEntityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockTeleportEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UnlockTeleportEntityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockTeleportEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::UnlockTeleportEntityRsp* Clone()
		{
			return ((::Proto::UnlockTeleportEntityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
