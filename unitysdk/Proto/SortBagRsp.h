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
namespace Proto { class PlayerBagInfo; }
namespace Proto { class SortBagItemChange; }
namespace System { class String; }

#define PROTO_SORTBAGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D97040)
#define PROTO_SORTBAGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D97050)
#define PROTO_SORTBAGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D96A70)
#define PROTO_SORTBAGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D96FB0)
#define PROTO_SORTBAGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D95F50)
#define PROTO_SORTBAGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D96540)
#define PROTO_SORTBAGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D96930)
#define PROTO_SORTBAGRSP_GET_BAGINFO_OFFSET UNITYSDK_OFFSET(0x6D96FA0)
#define PROTO_SORTBAGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D96810)
#define PROTO_SORTBAGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D96EA0)
#define PROTO_SORTBAGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D971B0)
#define PROTO_SORTBAGRSP_GET_SORTBAGITEMCHANGELIST_OFFSET UNITYSDK_OFFSET(0x6D95F40)
#define PROTO_SORTBAGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D96EE0)
#define PROTO_SORTBAGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D95E10)
#define PROTO_SORTBAGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D964D0)
#define PROTO_SORTBAGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D960E0)
#define PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D96390)
#define PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D96C70)
#define PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D96E60)
#define PROTO_SORTBAGRSP_SET_BAGINFO_OFFSET UNITYSDK_OFFSET(0x6D95E00)
#define PROTO_SORTBAGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D971C0)
#define PROTO_SORTBAGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D97180)
#define PROTO_SORTBAGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D971D0)
#define PROTO_SORTBAGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D96940)
#define PROTO_SORTBAGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D96130)
#define PROTO_SORTBAGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D96200)

namespace Proto
{
	inline static constexpr unsigned int SortBagRsp_TypeDefinitionIndex = 26875;

	class SortBagRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SortBagRsp_TypeDefinitionIndex)->GetStaticField(0x1AF28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SortBagItemChange*>** StaticGet__repeated_sortBagItemChangeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SortBagItemChange*>**)Il2CppClass::FromTypeDefinitionIndex(SortBagRsp_TypeDefinitionIndex)->GetStaticField(0x1AF30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SortBagItemChange*>* sortBagItemChangeList_; // 0x20
		::Proto::PlayerBagInfo* bagInfo_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::SortBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagRsp*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_BagInfo(::Proto::PlayerBagInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagInfo*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_SET_BAGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SortBagItemChange*>* get_SortBagItemChangeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SortBagItemChange*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_GET_SORTBAGITEMCHANGELIST_OFFSET))(this);
		}

		static ::Proto::SortBagRsp* CreateInstance()
		{
			return ((::Proto::SortBagRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SortBagRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SortBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SortBagRsp*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SortBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagRsp*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SortBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagRsp*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerBagInfo* get_BagInfo()
		{
			return ((::Proto::PlayerBagInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_GET_BAGINFO_OFFSET))(this);
		}

		::Proto::SortBagRsp* Clone()
		{
			return ((::Proto::SortBagRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SortBagRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SortBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
