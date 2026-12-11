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

#define PROTO_ACTIVITYTHEMEBPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B98F20)
#define PROTO_ACTIVITYTHEMEBPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B99640)
#define PROTO_ACTIVITYTHEMEBPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B98E60)
#define PROTO_ACTIVITYTHEMEBPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6B99130)
#define PROTO_ACTIVITYTHEMEBPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B99590)
#define PROTO_ACTIVITYTHEMEBPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B990A0)
#define PROTO_ACTIVITYTHEMEBPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B996E0)
#define PROTO_ACTIVITYTHEMEBPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B98F30)
#define PROTO_ACTIVITYTHEMEBPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B996A0)
#define PROTO_ACTIVITYTHEMEBPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B99340)
#define PROTO_ACTIVITYTHEMEBPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B98E00)
#define PROTO_ACTIVITYTHEMEBPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B99230)
#define PROTO_ACTIVITYTHEMEBPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B98E10)
#define PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B99470)
#define PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B99690)
#define PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B99650)
#define PROTO_ACTIVITYTHEMEBPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B99050)
#define PROTO_ACTIVITYTHEMEBPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B98EF0)
#define PROTO_ACTIVITYTHEMEBPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B994C0)
#define PROTO_ACTIVITYTHEMEBPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B99320)
#define PROTO_ACTIVITYTHEMEBPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6B99080)

namespace Proto
{
	inline static constexpr unsigned int ActivityThemeBpData_TypeDefinitionIndex = 33466;

	class ActivityThemeBpData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityThemeBpData_TypeDefinitionIndex)->GetStaticField(0x19AF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityThemeBpData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityThemeBpData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ActivityThemeBpData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityThemeBpData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityThemeBpData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityThemeBpData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityThemeBpData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityThemeBpData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityThemeBpData* Clone()
		{
			return ((::Proto::ActivityThemeBpData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ActivityThemeBpData* CreateInstance()
		{
			return ((::Proto::ActivityThemeBpData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityThemeBpData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityThemeBpData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityThemeBpData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityThemeBpData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTHEMEBPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
