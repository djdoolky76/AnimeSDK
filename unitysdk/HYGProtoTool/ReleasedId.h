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

#define HYGPROTOTOOL_RELEASEDID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D75E0)
#define HYGPROTOTOOL_RELEASEDID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D78F0)
#define HYGPROTOTOOL_RELEASEDID_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D6AC0)
#define HYGPROTOTOOL_RELEASEDID_CLONE_OFFSET UNITYSDK_OFFSET(0x69D6C00)
#define HYGPROTOTOOL_RELEASEDID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D6690)
#define HYGPROTOTOOL_RELEASEDID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D68C0)
#define HYGPROTOTOOL_RELEASEDID_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D6EB0)
#define HYGPROTOTOOL_RELEASEDID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D6490)
#define HYGPROTOTOOL_RELEASEDID_GET_ID_OFFSET UNITYSDK_OFFSET(0x69D7470)
#define HYGPROTOTOOL_RELEASEDID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D7260)
#define HYGPROTOTOOL_RELEASEDID_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x69D78E0)
#define HYGPROTOTOOL_RELEASEDID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D7810)
#define HYGPROTOTOOL_RELEASEDID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D72A0)
#define HYGPROTOTOOL_RELEASEDID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D6D40)
#define HYGPROTOTOOL_RELEASEDID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D67C0)
#define HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D7490)
#define HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D6EC0)
#define HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D65B0)
#define HYGPROTOTOOL_RELEASEDID_SET_ID_OFFSET UNITYSDK_OFFSET(0x69D7A30)
#define HYGPROTOTOOL_RELEASEDID_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x69D7480)
#define HYGPROTOTOOL_RELEASEDID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D71B0)
#define HYGPROTOTOOL_RELEASEDID_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D7690)
#define HYGPROTOTOOL_RELEASEDID__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D70E0)
#define HYGPROTOTOOL_RELEASEDID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D6E60)
#define HYGPROTOTOOL_RELEASEDID__CTOR_OFFSET UNITYSDK_OFFSET(0x69D68A0)
#define HYGPROTOTOOL_RELEASEDID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D65A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ReleasedId_TypeDefinitionIndex = 32688;

	class ReleasedId : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReleasedId_TypeDefinitionIndex)->GetStaticField(0x14D88, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Double version_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ReleasedId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::ReleasedId* CreateInstance()
		{
			return ((::HYGProtoTool::ReleasedId*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ReleasedId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::ReleasedId* Clone()
		{
			return ((::HYGProtoTool::ReleasedId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ReleasedId* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ReleasedId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_GET_ID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Version(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ReleasedId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Double get_Version()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_GET_VERSION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ReleasedId*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ReleasedId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::ReleasedId*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
