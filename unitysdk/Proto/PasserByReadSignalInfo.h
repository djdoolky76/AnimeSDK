#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByReadSignalClientType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYREADSIGNALINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x820EE90)
#define PROTO_PASSERBYREADSIGNALINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x820E780)
#define PROTO_PASSERBYREADSIGNALINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x820EA50)
#define PROTO_PASSERBYREADSIGNALINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x820EF30)
#define PROTO_PASSERBYREADSIGNALINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820EEA0)
#define PROTO_PASSERBYREADSIGNALINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x820E990)
#define PROTO_PASSERBYREADSIGNALINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x820E590)
#define PROTO_PASSERBYREADSIGNALINFO_GET_CLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x820F040)
#define PROTO_PASSERBYREADSIGNALINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820EB30)
#define PROTO_PASSERBYREADSIGNALINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x820ED90)
#define PROTO_PASSERBYREADSIGNALINFO_GET_READSIGNALVALUE_OFFSET UNITYSDK_OFFSET(0x820E6D0)
#define PROTO_PASSERBYREADSIGNALINFO_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x820EDC0)
#define PROTO_PASSERBYREADSIGNALINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x820EE30)
#define PROTO_PASSERBYREADSIGNALINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x820E5A0)
#define PROTO_PASSERBYREADSIGNALINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x820EC70)
#define PROTO_PASSERBYREADSIGNALINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820E940)
#define PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x820E6E0)
#define PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x820F080)
#define PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820EB00)
#define PROTO_PASSERBYREADSIGNALINFO_SET_CLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x820EE20)
#define PROTO_PASSERBYREADSIGNALINFO_SET_READSIGNALVALUE_OFFSET UNITYSDK_OFFSET(0x820E930)
#define PROTO_PASSERBYREADSIGNALINFO_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x820EAF0)
#define PROTO_PASSERBYREADSIGNALINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x820F050)
#define PROTO_PASSERBYREADSIGNALINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x820EE60)
#define PROTO_PASSERBYREADSIGNALINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x820EFA0)
#define PROTO_PASSERBYREADSIGNALINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x820EDD0)
#define PROTO_PASSERBYREADSIGNALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x820EC50)

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalInfo_TypeDefinitionIndex = 28317;

	class PasserByReadSignalInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalInfo_TypeDefinitionIndex)->GetStaticField(0x16190, 2);
		}
		::Proto::PasserByReadSignalClientType clientType_; // 0x20
		::System::UInt32 targetUid_; // 0x24
		::System::UInt32 readSignalValue_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByReadSignalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PasserByReadSignalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByReadSignalInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ReadSignalValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_GET_READSIGNALVALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ReadSignalValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_SET_READSIGNALVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByReadSignalInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByReadSignalInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByReadSignalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PasserByReadSignalInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_ClientType(::Proto::PasserByReadSignalClientType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalClientType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_SET_CLIENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PasserByReadSignalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserByReadSignalInfo* CreateInstance()
		{
			return ((::Proto::PasserByReadSignalInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PasserByReadSignalInfo* Clone()
		{
			return ((::Proto::PasserByReadSignalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByReadSignalClientType get_ClientType()
		{
			return ((::Proto::PasserByReadSignalClientType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_GET_CLIENTTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
