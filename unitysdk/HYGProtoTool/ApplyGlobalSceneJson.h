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

#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63905A0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6391490)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CLEAR_OFFSET UNITYSDK_OFFSET(0x63908D0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CLONE_OFFSET UNITYSDK_OFFSET(0x6391000)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6391960)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63906D0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6390590)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_APPENDFILEID_OFFSET UNITYSDK_OFFSET(0x6391940)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_APPENDFILENAME_OFFSET UNITYSDK_OFFSET(0x6391950)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6390D60)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_GLOBALID_OFFSET UNITYSDK_OFFSET(0x6390650)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6391770)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63912D0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6390B90)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6391150)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6391670)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6390A10)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6391AA0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63913B0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_APPENDFILEID_OFFSET UNITYSDK_OFFSET(0x6391750)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_APPENDFILENAME_OFFSET UNITYSDK_OFFSET(0x6390660)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_GLOBALID_OFFSET UNITYSDK_OFFSET(0x63917B0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6391890)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON_WRITETO_OFFSET UNITYSDK_OFFSET(0x6390E80)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CCTOR_OFFSET UNITYSDK_OFFSET(0x63917C0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6391270)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CTOR_OFFSET UNITYSDK_OFFSET(0x63906B0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6391760)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ApplyGlobalSceneJson_TypeDefinitionIndex = 29262;

	class ApplyGlobalSceneJson : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyGlobalSceneJson_TypeDefinitionIndex)->GetStaticField(0x12BB0, 2);
		}
		::System::String* appendFileName_; // 0x20
		::System::UInt32 appendFileId_; // 0x28
		::System::UInt32 globalId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ApplyGlobalSceneJson* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ApplyGlobalSceneJson*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::ApplyGlobalSceneJson* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ApplyGlobalSceneJson*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GlobalId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_GLOBALID_OFFSET))(this);
		}

		::System::Void set_AppendFileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_APPENDFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ApplyGlobalSceneJson* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ApplyGlobalSceneJson*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::ApplyGlobalSceneJson* Clone()
		{
			return ((::HYGProtoTool::ApplyGlobalSceneJson*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ApplyGlobalSceneJson* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ApplyGlobalSceneJson*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::ApplyGlobalSceneJson*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ApplyGlobalSceneJson*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ApplyGlobalSceneJson*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ApplyGlobalSceneJson*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AppendFileId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_APPENDFILEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_PARSER_OFFSET))();
		}

		::System::Void set_GlobalId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_SET_GLOBALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_AppendFileId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_APPENDFILEID_OFFSET))(this);
		}

		::System::String* get_AppendFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_GET_APPENDFILENAME_OFFSET))(this);
		}

		static ::HYGProtoTool::ApplyGlobalSceneJson* CreateInstance()
		{
			return ((::HYGProtoTool::ApplyGlobalSceneJson*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
