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

#define HYGPROTOTOOL_PLAYPERFORMANCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6234510)
#define HYGPROTOTOOL_PLAYPERFORMANCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6235850)
#define HYGPROTOTOOL_PLAYPERFORMANCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x62350A0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_CLONE_OFFSET UNITYSDK_OFFSET(0x6234AC0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6234890)
#define HYGPROTOTOOL_PLAYPERFORMANCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6235440)
#define HYGPROTOTOOL_PLAYPERFORMANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6235840)
#define HYGPROTOTOOL_PLAYPERFORMANCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6234760)
#define HYGPROTOTOOL_PLAYPERFORMANCE_GET_ID_OFFSET UNITYSDK_OFFSET(0x6234750)
#define HYGPROTOTOOL_PLAYPERFORMANCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6235800)
#define HYGPROTOTOOL_PLAYPERFORMANCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6235630)
#define HYGPROTOTOOL_PLAYPERFORMANCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6234D60)
#define HYGPROTOTOOL_PLAYPERFORMANCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6234BF0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62349C0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6234F90)
#define HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62345C0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6235360)
#define HYGPROTOTOOL_PLAYPERFORMANCE_SET_ID_OFFSET UNITYSDK_OFFSET(0x6234880)
#define HYGPROTOTOOL_PLAYPERFORMANCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62351E0)
#define HYGPROTOTOOL_PLAYPERFORMANCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6234E10)
#define HYGPROTOTOOL_PLAYPERFORMANCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6235290)
#define HYGPROTOTOOL_PLAYPERFORMANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6234D10)
#define HYGPROTOTOOL_PLAYPERFORMANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x6234AA0)
#define HYGPROTOTOOL_PLAYPERFORMANCE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6234500)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PlayPerformance_TypeDefinitionIndex = 26117;

	class PlayPerformance : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayPerformance_TypeDefinitionIndex)->GetStaticField(0x11CE0, 2);
		}
		::System::UInt64 id_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PlayPerformance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PlayPerformance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE__CCTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::PlayPerformance* CreateInstance()
		{
			return ((::HYGProtoTool::PlayPerformance*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::PlayPerformance* Clone()
		{
			return ((::HYGProtoTool::PlayPerformance*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::PlayPerformance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PlayPerformance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::PlayPerformance*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PlayPerformance*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::PlayPerformance* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PlayPerformance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PlayPerformance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PlayPerformance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PlayPerformance*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PlayPerformance*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
