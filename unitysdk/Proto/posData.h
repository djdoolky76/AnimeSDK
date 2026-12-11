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

#define PROTO_POSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x677B950)
#define PROTO_POSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x677BF40)
#define PROTO_POSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x677B570)
#define PROTO_POSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x677B6D0)
#define PROTO_POSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677B4C0)
#define PROTO_POSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x677B610)
#define PROTO_POSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x677BB00)
#define PROTO_POSDATA_GET_CELLTYPE_OFFSET UNITYSDK_OFFSET(0x677BB10)
#define PROTO_POSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677B3A0)
#define PROTO_POSDATA_GET_DIR_OFFSET UNITYSDK_OFFSET(0x677BE00)
#define PROTO_POSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x677BEB0)
#define PROTO_POSDATA_GET_POSY_OFFSET UNITYSDK_OFFSET(0x677B9C0)
#define PROTO_POSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x677B9D0)
#define PROTO_POSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x677B990)
#define PROTO_POSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x677B760)
#define PROTO_POSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677B310)
#define PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x677BE10)
#define PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x677BB30)
#define PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677B360)
#define PROTO_POSDATA_SET_CELLTYPE_OFFSET UNITYSDK_OFFSET(0x677BB20)
#define PROTO_POSDATA_SET_DIR_OFFSET UNITYSDK_OFFSET(0x677BF00)
#define PROTO_POSDATA_SET_POSY_OFFSET UNITYSDK_OFFSET(0x677BEF0)
#define PROTO_POSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x677BF10)
#define PROTO_POSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x677B960)
#define PROTO_POSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x677B880)
#define PROTO_POSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x677B2F0)
#define PROTO_POSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x677B2A0)

namespace Proto
{
	inline static constexpr unsigned int posData_TypeDefinitionIndex = 31518;

	class posData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(posData_TypeDefinitionIndex)->GetStaticField(0x163B8, 2);
		}
		::System::Int32 cellType_; // 0x20
		::System::Int32 posY_; // 0x24
		::System::Int32 dir_; // 0x28

		::System::Void _ctor(::Proto::posData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::posData*))((::PBYTE)hIl2Cpp + PROTO_POSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POSDATA__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::posData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::posData*&))((::PBYTE)hIl2Cpp + PROTO_POSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::posData* CreateInstance()
		{
			return ((::Proto::posData*(*)())((::PBYTE)hIl2Cpp + PROTO_POSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::posData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::posData*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::posData* Clone()
		{
			return ((::Proto::posData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::posData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::posData*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_GET_POSY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::posData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::posData*))((::PBYTE)hIl2Cpp + PROTO_POSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CellType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_GET_CELLTYPE_OFFSET))(this);
		}

		::System::Void set_CellType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSDATA_SET_CELLTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_GET_DIR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_POSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_POSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_POSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSDATA_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::posData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::posData*&))((::PBYTE)hIl2Cpp + PROTO_POSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSDATA_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
