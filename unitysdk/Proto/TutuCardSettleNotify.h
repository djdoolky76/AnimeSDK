#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TutuCardPlayerSettleInfo; }
namespace System { class String; }

#define PROTO_TUTUCARDSETTLENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71DBC70)
#define PROTO_TUTUCARDSETTLENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71DBEB0)
#define PROTO_TUTUCARDSETTLENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71DBA50)
#define PROTO_TUTUCARDSETTLENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71DB7A0)
#define PROTO_TUTUCARDSETTLENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DB680)
#define PROTO_TUTUCARDSETTLENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71DBC80)
#define PROTO_TUTUCARDSETTLENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71DB500)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DB560)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_ISINMETROSCENE_OFFSET UNITYSDK_OFFSET(0x71DBB90)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71DC030)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_SELFSETTLEINFO_OFFSET UNITYSDK_OFFSET(0x71DC5D0)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x71DC480)
#define PROTO_TUTUCARDSETTLENOTIFY_GET_WINNERUID_OFFSET UNITYSDK_OFFSET(0x71DB510)
#define PROTO_TUTUCARDSETTLENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71DC490)
#define PROTO_TUTUCARDSETTLENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DB9B0)
#define PROTO_TUTUCARDSETTLENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71DB830)
#define PROTO_TUTUCARDSETTLENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DB730)
#define PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DC070)
#define PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71DC1B0)
#define PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DB520)
#define PROTO_TUTUCARDSETTLENOTIFY_SET_ISINMETROSCENE_OFFSET UNITYSDK_OFFSET(0x71DC1A0)
#define PROTO_TUTUCARDSETTLENOTIFY_SET_SELFSETTLEINFO_OFFSET UNITYSDK_OFFSET(0x71DC470)
#define PROTO_TUTUCARDSETTLENOTIFY_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x71DC190)
#define PROTO_TUTUCARDSETTLENOTIFY_SET_WINNERUID_OFFSET UNITYSDK_OFFSET(0x71DC5C0)
#define PROTO_TUTUCARDSETTLENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71DB980)
#define PROTO_TUTUCARDSETTLENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71DBE80)
#define PROTO_TUTUCARDSETTLENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DBBA0)
#define PROTO_TUTUCARDSETTLENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71DB8A0)
#define PROTO_TUTUCARDSETTLENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71DB780)

namespace Proto
{
	inline static constexpr unsigned int TutuCardSettleNotify_TypeDefinitionIndex = 36447;

	class TutuCardSettleNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardSettleNotify_TypeDefinitionIndex)->GetStaticField(0x1AA98, 2);
		}
		::Proto::TutuCardPlayerSettleInfo* selfSettleInfo_; // 0x20
		::System::UInt64 tableGuid_; // 0x28
		::System::Boolean isInMetroScene_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 winnerUid_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TutuCardSettleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TutuCardSettleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_WinnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_WINNERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TutuCardSettleNotify* CreateInstance()
		{
			return ((::Proto::TutuCardSettleNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TutuCardSettleNotify* Clone()
		{
			return ((::Proto::TutuCardSettleNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TutuCardSettleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardSettleNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardSettleNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsInMetroScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_ISINMETROSCENE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TutuCardSettleNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardSettleNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsInMetroScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_SET_ISINMETROSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SelfSettleInfo(::Proto::TutuCardPlayerSettleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_SET_SELFSETTLEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WinnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_SET_WINNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TutuCardPlayerSettleInfo* get_SelfSettleInfo()
		{
			return ((::Proto::TutuCardPlayerSettleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDSETTLENOTIFY_GET_SELFSETTLEINFO_OFFSET))(this);
		}
	};
}
