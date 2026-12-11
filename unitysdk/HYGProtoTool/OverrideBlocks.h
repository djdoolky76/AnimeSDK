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

#define HYGPROTOTOOL_OVERRIDEBLOCKS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x647A840)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x647B360)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_CLEAR_OFFSET UNITYSDK_OFFSET(0x647A570)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_CLONE_OFFSET UNITYSDK_OFFSET(0x647AD30)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x647A8F0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x647AB20)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_EQUALS_OFFSET UNITYSDK_OFFSET(0x647B350)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x647A0C0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_GET_OVERRIDEFILENAME_OFFSET UNITYSDK_OFFSET(0x647A560)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x647B670)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x647B000)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x647B330)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x647B6B0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x647B590)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x647AE80)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x647AA30)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x647A3C0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x647B010)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6479FE0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_SET_OVERRIDEFILENAME_OFFSET UNITYSDK_OFFSET(0x647A370)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x647AB10)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x647A360)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x647A1E0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS_WRITETO_OFFSET UNITYSDK_OFFSET(0x647A6C0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS__CCTOR_OFFSET UNITYSDK_OFFSET(0x647A290)
#define HYGPROTOTOOL_OVERRIDEBLOCKS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x647AFA0)
#define HYGPROTOTOOL_OVERRIDEBLOCKS__CTOR_OFFSET UNITYSDK_OFFSET(0x647A540)
#define HYGPROTOTOOL_OVERRIDEBLOCKS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x647B340)

namespace HYGProtoTool
{
	inline static constexpr unsigned int OverrideBlocks_TypeDefinitionIndex = 29674;

	class OverrideBlocks : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OverrideBlocks_TypeDefinitionIndex)->GetStaticField(0x14C58, 2);
		}
		::System::String* overrideFileName_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::OverrideBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OverrideBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverrideFileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_SET_OVERRIDEFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_OverrideFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_GET_OVERRIDEFILENAME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::OverrideBlocks* CreateInstance()
		{
			return ((::HYGProtoTool::OverrideBlocks*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::OverrideBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OverrideBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::OverrideBlocks* Clone()
		{
			return ((::HYGProtoTool::OverrideBlocks*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_GET_SCENEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::OverrideBlocks*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::OverrideBlocks*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::OverrideBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::OverrideBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::OverrideBlocks*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OverrideBlocks*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::OverrideBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OverrideBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OVERRIDEBLOCKS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
