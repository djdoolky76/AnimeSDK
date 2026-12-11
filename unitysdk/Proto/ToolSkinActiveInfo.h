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

#define PROTO_TOOLSKINACTIVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7F480)
#define PROTO_TOOLSKINACTIVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A7FF00)
#define PROTO_TOOLSKINACTIVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A7F650)
#define PROTO_TOOLSKINACTIVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A7F730)
#define PROTO_TOOLSKINACTIVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7FB80)
#define PROTO_TOOLSKINACTIVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A7FD70)
#define PROTO_TOOLSKINACTIVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A7FD60)
#define PROTO_TOOLSKINACTIVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7F540)
#define PROTO_TOOLSKINACTIVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A7F4D0)
#define PROTO_TOOLSKINACTIVEINFO_GET_SKINCFGID_OFFSET UNITYSDK_OFFSET(0x6A7F500)
#define PROTO_TOOLSKINACTIVEINFO_GET_TOOLCFGID_OFFSET UNITYSDK_OFFSET(0x6A7FD40)
#define PROTO_TOOLSKINACTIVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A7FD20)
#define PROTO_TOOLSKINACTIVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7FBF0)
#define PROTO_TOOLSKINACTIVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A7F810)
#define PROTO_TOOLSKINACTIVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7F490)
#define PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7FB00)
#define PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7F950)
#define PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7F510)
#define PROTO_TOOLSKINACTIVEINFO_SET_SKINCFGID_OFFSET UNITYSDK_OFFSET(0x6A7FEF0)
#define PROTO_TOOLSKINACTIVEINFO_SET_TOOLCFGID_OFFSET UNITYSDK_OFFSET(0x6A7FD50)
#define PROTO_TOOLSKINACTIVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A7F6E0)
#define PROTO_TOOLSKINACTIVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A7FE20)
#define PROTO_TOOLSKINACTIVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7FE50)
#define PROTO_TOOLSKINACTIVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A7F900)
#define PROTO_TOOLSKINACTIVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7F710)

namespace Proto
{
	inline static constexpr unsigned int ToolSkinActiveInfo_TypeDefinitionIndex = 33117;

	class ToolSkinActiveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinActiveInfo_TypeDefinitionIndex)->GetStaticField(0x15170, 2);
		}
		::System::UInt32 skinCfgId_; // 0x20
		::System::UInt32 toolCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ToolSkinActiveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinActiveInfo*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ToolSkinActiveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToolSkinActiveInfo*&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SkinCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_GET_SKINCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::ToolSkinActiveInfo* Clone()
		{
			return ((::Proto::ToolSkinActiveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ToolSkinActiveInfo* CreateInstance()
		{
			return ((::Proto::ToolSkinActiveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ToolSkinActiveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinActiveInfo*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ToolCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_GET_TOOLCFGID_OFFSET))(this);
		}

		::System::Void set_ToolCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_SET_TOOLCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ToolSkinActiveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToolSkinActiveInfo*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ToolSkinActiveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinActiveInfo*&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SkinCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_SET_SKINCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ToolSkinActiveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinActiveInfo*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKINACTIVEINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
