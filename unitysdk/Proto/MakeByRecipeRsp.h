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

#define PROTO_MAKEBYRECIPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6613720)
#define PROTO_MAKEBYRECIPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6614470)
#define PROTO_MAKEBYRECIPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6613510)
#define PROTO_MAKEBYRECIPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6613970)
#define PROTO_MAKEBYRECIPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6613750)
#define PROTO_MAKEBYRECIPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6613870)
#define PROTO_MAKEBYRECIPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66142D0)
#define PROTO_MAKEBYRECIPERSP_GET_CONID_OFFSET UNITYSDK_OFFSET(0x66142E0)
#define PROTO_MAKEBYRECIPERSP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6613730)
#define PROTO_MAKEBYRECIPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66135F0)
#define PROTO_MAKEBYRECIPERSP_GET_DROPGUID_OFFSET UNITYSDK_OFFSET(0x6613740)
#define PROTO_MAKEBYRECIPERSP_GET_ISOK_OFFSET UNITYSDK_OFFSET(0x6614420)
#define PROTO_MAKEBYRECIPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66143E0)
#define PROTO_MAKEBYRECIPERSP_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x66143D0)
#define PROTO_MAKEBYRECIPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6613710)
#define PROTO_MAKEBYRECIPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66141A0)
#define PROTO_MAKEBYRECIPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6613BC0)
#define PROTO_MAKEBYRECIPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6613A20)
#define PROTO_MAKEBYRECIPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6613800)
#define PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66141F0)
#define PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6613CF0)
#define PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66135B0)
#define PROTO_MAKEBYRECIPERSP_SET_CONID_OFFSET UNITYSDK_OFFSET(0x6613BB0)
#define PROTO_MAKEBYRECIPERSP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6614190)
#define PROTO_MAKEBYRECIPERSP_SET_DROPGUID_OFFSET UNITYSDK_OFFSET(0x6613500)
#define PROTO_MAKEBYRECIPERSP_SET_ISOK_OFFSET UNITYSDK_OFFSET(0x66142F0)
#define PROTO_MAKEBYRECIPERSP_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6614430)
#define PROTO_MAKEBYRECIPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6614760)
#define PROTO_MAKEBYRECIPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6614440)
#define PROTO_MAKEBYRECIPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6613940)
#define PROTO_MAKEBYRECIPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6614300)
#define PROTO_MAKEBYRECIPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6613850)
#define PROTO_MAKEBYRECIPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6613B50)

namespace Proto
{
	inline static constexpr unsigned int MakeByRecipeRsp_TypeDefinitionIndex = 30698;

	class MakeByRecipeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MakeByRecipeRsp_TypeDefinitionIndex)->GetStaticField(0x15CE8, 2);
		}
		::System::UInt32 conID_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt64 dropGUID_; // 0x28
		::System::UInt32 count_; // 0x30
		::System::Boolean isOK_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 recipeID_; // 0x38

		::System::Void _ctor(::Proto::MakeByRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP__CCTOR_OFFSET))();
		}

		::System::Void set_DropGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_DROPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_COUNT_OFFSET))(this);
		}

		::System::UInt64 get_DropGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_DROPGUID_OFFSET))(this);
		}

		static ::Proto::MakeByRecipeRsp* CreateInstance()
		{
			return ((::Proto::MakeByRecipeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MakeByRecipeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MakeByRecipeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::MakeByRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MakeByRecipeRsp* Clone()
		{
			return ((::Proto::MakeByRecipeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_ConID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_CONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MakeByRecipeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::MakeByRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MakeByRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MakeByRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_CONID_OFFSET))(this);
		}

		::System::Void set_IsOK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_ISOK_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RecipeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_RECIPEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_GET_ISOK_OFFSET))(this);
		}

		::System::Void set_RecipeID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
