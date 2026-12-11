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

#define PROTO_PROTOFREQLIMITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE5AF0)
#define PROTO_PROTOFREQLIMITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE5F10)
#define PROTO_PROTOFREQLIMITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE5E70)
#define PROTO_PROTOFREQLIMITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE5CD0)
#define PROTO_PROTOFREQLIMITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE6120)
#define PROTO_PROTOFREQLIMITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE6020)
#define PROTO_PROTOFREQLIMITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE6220)
#define PROTO_PROTOFREQLIMITNOTIFY_GET_CMDID_OFFSET UNITYSDK_OFFSET(0x7BE61D0)
#define PROTO_PROTOFREQLIMITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE5B90)
#define PROTO_PROTOFREQLIMITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE60E0)
#define PROTO_PROTOFREQLIMITNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BE61E0)
#define PROTO_PROTOFREQLIMITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE5CB0)
#define PROTO_PROTOFREQLIMITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE5910)
#define PROTO_PROTOFREQLIMITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE5D60)
#define PROTO_PROTOFREQLIMITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE5630)
#define PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE5A40)
#define PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE5680)
#define PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE5B50)
#define PROTO_PROTOFREQLIMITNOTIFY_SET_CMDID_OFFSET UNITYSDK_OFFSET(0x7BE60D0)
#define PROTO_PROTOFREQLIMITNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BE5F00)
#define PROTO_PROTOFREQLIMITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE61F0)
#define PROTO_PROTOFREQLIMITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE5AC0)
#define PROTO_PROTOFREQLIMITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE5840)
#define PROTO_PROTOFREQLIMITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE5B00)
#define PROTO_PROTOFREQLIMITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE5610)

namespace Proto
{
	inline static constexpr unsigned int ProtoFreqLimitNotify_TypeDefinitionIndex = 38153;

	class ProtoFreqLimitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ProtoFreqLimitNotify_TypeDefinitionIndex)->GetStaticField(0x17780, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 cmdId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ProtoFreqLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ProtoFreqLimitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ProtoFreqLimitNotify*&))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ProtoFreqLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ProtoFreqLimitNotify* Clone()
		{
			return ((::Proto::ProtoFreqLimitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ProtoFreqLimitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*&))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CmdId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_SET_CMDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ProtoFreqLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ProtoFreqLimitNotify* CreateInstance()
		{
			return ((::Proto::ProtoFreqLimitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_CmdId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_GET_CMDID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ProtoFreqLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOFREQLIMITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
