#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByChangeType.h"
#include "unitysdk/Proto/PasserBySingalChangeReasonType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserByBriefInfo; }
namespace System { class String; }

#define PROTO_PASSERBYCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61F8920)
#define PROTO_PASSERBYCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61F9470)
#define PROTO_PASSERBYCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x61F9330)
#define PROTO_PASSERBYCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x61F8A10)
#define PROTO_PASSERBYCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F8800)
#define PROTO_PASSERBYCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61F9160)
#define PROTO_PASSERBYCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F87F0)
#define PROTO_PASSERBYCHANGENOTIFY_GET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x61F8FD0)
#define PROTO_PASSERBYCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x61F8FE0)
#define PROTO_PASSERBYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F8CF0)
#define PROTO_PASSERBYCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61F8CB0)
#define PROTO_PASSERBYCHANGENOTIFY_GET_SIGNALCHANGEREASONTYPE_OFFSET UNITYSDK_OFFSET(0x61F95F0)
#define PROTO_PASSERBYCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61F9030)
#define PROTO_PASSERBYCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F8BF0)
#define PROTO_PASSERBYCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61F8AA0)
#define PROTO_PASSERBYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F88B0)
#define PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F8930)
#define PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61F8E20)
#define PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F8FF0)
#define PROTO_PASSERBYCHANGENOTIFY_SET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x61F8C70)
#define PROTO_PASSERBYCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x61F8E10)
#define PROTO_PASSERBYCHANGENOTIFY_SET_SIGNALCHANGEREASONTYPE_OFFSET UNITYSDK_OFFSET(0x61F87E0)
#define PROTO_PASSERBYCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61F8C80)
#define PROTO_PASSERBYCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x61F8BC0)
#define PROTO_PASSERBYCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x61F9600)
#define PROTO_PASSERBYCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61F8900)
#define PROTO_PASSERBYCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x61F8B10)

namespace Proto
{
	inline static constexpr unsigned int PasserByChangeNotify_TypeDefinitionIndex = 26028;

	class PasserByChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByChangeNotify_TypeDefinitionIndex)->GetStaticField(0x118E0, 2);
		}
		::Proto::PasserByBriefInfo* briefInfo_; // 0x20
		::Proto::PasserBySingalChangeReasonType signalChangeReasonType_; // 0x28
		::Proto::PasserByChangeType changeType_; // 0x2C

		::System::Void _ctor(::Proto::PasserByChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_SignalChangeReasonType(::Proto::PasserBySingalChangeReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySingalChangeReasonType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_SET_SIGNALCHANGEREASONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PasserByChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByChangeNotify* CreateInstance()
		{
			return ((::Proto::PasserByChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PasserByChangeNotify* Clone()
		{
			return ((::Proto::PasserByChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PasserByChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BriefInfo(::Proto::PasserByBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_SET_BRIEFINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ChangeType(::Proto::PasserByChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByChangeType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByBriefInfo* get_BriefInfo()
		{
			return ((::Proto::PasserByBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_GET_BRIEFINFO_OFFSET))(this);
		}

		::Proto::PasserByChangeType get_ChangeType()
		{
			return ((::Proto::PasserByChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PasserBySingalChangeReasonType get_SignalChangeReasonType()
		{
			return ((::Proto::PasserBySingalChangeReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_GET_SIGNALCHANGEREASONTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PasserByChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
