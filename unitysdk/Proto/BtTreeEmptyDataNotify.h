#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BTTreeEmptyInfo; }
namespace System { class String; }

#define PROTO_BTTREEEMPTYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8106A60)
#define PROTO_BTTREEEMPTYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8106A70)
#define PROTO_BTTREEEMPTYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8106910)
#define PROTO_BTTREEEMPTYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81071A0)
#define PROTO_BTTREEEMPTYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8106AE0)
#define PROTO_BTTREEEMPTYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8106550)
#define PROTO_BTTREEEMPTYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8107190)
#define PROTO_BTTREEEMPTYDATANOTIFY_GET_BTEMPTYINFOS_OFFSET UNITYSDK_OFFSET(0x8106F60)
#define PROTO_BTTREEEMPTYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8106DD0)
#define PROTO_BTTREEEMPTYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81073E0)
#define PROTO_BTTREEEMPTYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8107370)
#define PROTO_BTTREEEMPTYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8106420)
#define PROTO_BTTREEEMPTYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8106EF0)
#define PROTO_BTTREEEMPTYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8106C70)
#define PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8106F70)
#define PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8106370)
#define PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8106D90)
#define PROTO_BTTREEEMPTYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81063F0)
#define PROTO_BTTREEEMPTYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8107030)
#define PROTO_BTTREEEMPTYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8107060)
#define PROTO_BTTREEEMPTYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8106CC0)
#define PROTO_BTTREEEMPTYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8107230)

namespace Proto
{
	inline static constexpr unsigned int BtTreeEmptyDataNotify_TypeDefinitionIndex = 27679;

	class BtTreeEmptyDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BTTreeEmptyInfo*>** StaticGet__repeated_btemptyinfos_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BTTreeEmptyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BtTreeEmptyDataNotify_TypeDefinitionIndex)->GetStaticField(0x17CC0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BtTreeEmptyDataNotify_TypeDefinitionIndex)->GetStaticField(0x17CC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>* btemptyinfos_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BtTreeEmptyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeEmptyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BtTreeEmptyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeEmptyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BtTreeEmptyDataNotify* CreateInstance()
		{
			return ((::Proto::BtTreeEmptyDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BtTreeEmptyDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeEmptyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>* get_Btemptyinfos()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_GET_BTEMPTYINFOS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BtTreeEmptyDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BtTreeEmptyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::BtTreeEmptyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BtTreeEmptyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BtTreeEmptyDataNotify* Clone()
		{
			return ((::Proto::BtTreeEmptyDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::BtTreeEmptyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeEmptyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
