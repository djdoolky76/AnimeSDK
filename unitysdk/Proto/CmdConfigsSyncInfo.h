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
namespace System { class String; }

#define PROTO_CMDCONFIGSSYNCINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7310450)
#define PROTO_CMDCONFIGSSYNCINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7310810)
#define PROTO_CMDCONFIGSSYNCINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7310750)
#define PROTO_CMDCONFIGSSYNCINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7310E30)
#define PROTO_CMDCONFIGSSYNCINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7310460)
#define PROTO_CMDCONFIGSSYNCINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7310660)
#define PROTO_CMDCONFIGSSYNCINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7310FF0)
#define PROTO_CMDCONFIGSSYNCINFO_GET_COMMANDCONFIGSID_OFFSET UNITYSDK_OFFSET(0x7311130)
#define PROTO_CMDCONFIGSSYNCINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7310C00)
#define PROTO_CMDCONFIGSSYNCINFO_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x73108F0)
#define PROTO_CMDCONFIGSSYNCINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7310620)
#define PROTO_CMDCONFIGSSYNCINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7311000)
#define PROTO_CMDCONFIGSSYNCINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7310410)
#define PROTO_CMDCONFIGSSYNCINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7310900)
#define PROTO_CMDCONFIGSSYNCINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7310560)
#define PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7310AF0)
#define PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7310EA0)
#define PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7310BC0)
#define PROTO_CMDCONFIGSSYNCINFO_SET_COMMANDCONFIGSID_OFFSET UNITYSDK_OFFSET(0x7310A50)
#define PROTO_CMDCONFIGSSYNCINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7311140)
#define PROTO_CMDCONFIGSSYNCINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7310E00)
#define PROTO_CMDCONFIGSSYNCINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7310D20)
#define PROTO_CMDCONFIGSSYNCINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73105B0)
#define PROTO_CMDCONFIGSSYNCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7310A60)

namespace Proto
{
	inline static constexpr unsigned int CmdConfigsSyncInfo_TypeDefinitionIndex = 27124;

	class CmdConfigsSyncInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CmdConfigsSyncInfo_TypeDefinitionIndex)->GetStaticField(0x17CD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(CmdConfigsSyncInfo_TypeDefinitionIndex)->GetStaticField(0x17CD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::System::UInt32 commandConfigsID_; // 0x28

		::System::Void _ctor(::Proto::CmdConfigsSyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CmdConfigsSyncInfo*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CmdConfigsSyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CmdConfigsSyncInfo*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CmdConfigsSyncInfo* CreateInstance()
		{
			return ((::Proto::CmdConfigsSyncInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CmdConfigsSyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CmdConfigsSyncInfo*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_GET_GUIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CmdConfigsSyncInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CmdConfigsSyncInfo*&))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::CmdConfigsSyncInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CmdConfigsSyncInfo*&))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CommandConfigsID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_SET_COMMANDCONFIGSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CmdConfigsSyncInfo* Clone()
		{
			return ((::Proto::CmdConfigsSyncInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CmdConfigsSyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CmdConfigsSyncInfo*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CommandConfigsID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_GET_COMMANDCONFIGSID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO_TOSTRING_OFFSET))(this);
		}
	};
}
