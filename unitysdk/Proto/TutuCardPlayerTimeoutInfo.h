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

#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E75B0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74E7BD0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E79D0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74E75C0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E7800)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74E7920)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E7EF0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E7340)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74E77B0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_TIMEOUTCOUNT_OFFSET UNITYSDK_OFFSET(0x74E7D10)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x74E7BC0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74E7ED0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E7A90)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74E7650)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E78B0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E7530)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74E7D20)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E7CD0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_SET_TIMEOUTCOUNT_OFFSET UNITYSDK_OFFSET(0x74E77F0)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x74E7F30)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74E7F00)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E7A60)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E7460)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E7900)
#define PROTO_TUTUCARDPLAYERTIMEOUTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74E7760)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayerTimeoutInfo_TypeDefinitionIndex = 37831;

	class TutuCardPlayerTimeoutInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayerTimeoutInfo_TypeDefinitionIndex)->GetStaticField(0x1AA90, 2);
		}
		::System::UInt32 uid_; // 0x20
		::System::UInt32 timeoutCount_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TutuCardPlayerTimeoutInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerTimeoutInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TutuCardPlayerTimeoutInfo* Clone()
		{
			return ((::Proto::TutuCardPlayerTimeoutInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_TimeoutCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_SET_TIMEOUTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TutuCardPlayerTimeoutInfo* CreateInstance()
		{
			return ((::Proto::TutuCardPlayerTimeoutInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::TutuCardPlayerTimeoutInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerTimeoutInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_UID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TimeoutCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_GET_TIMEOUTCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TutuCardPlayerTimeoutInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerTimeoutInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TutuCardPlayerTimeoutInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlayerTimeoutInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlayerTimeoutInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerTimeoutInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlayerTimeoutInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlayerTimeoutInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERTIMEOUTINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
