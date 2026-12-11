#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_OPENSTATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69476B0)
#define PROTO_OPENSTATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6947FF0)
#define PROTO_OPENSTATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6947BE0)
#define PROTO_OPENSTATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6947790)
#define PROTO_OPENSTATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6947C90)
#define PROTO_OPENSTATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6947B30)
#define PROTO_OPENSTATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6947D40)
#define PROTO_OPENSTATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6947D80)
#define PROTO_OPENSTATEDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6947E80)
#define PROTO_OPENSTATEDATA_GET_OPENTIME_OFFSET UNITYSDK_OFFSET(0x6947B20)
#define PROTO_OPENSTATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6947E50)
#define PROTO_OPENSTATEDATA_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0x6947C80)
#define PROTO_OPENSTATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6947EC0)
#define PROTO_OPENSTATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6947E90)
#define PROTO_OPENSTATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6947880)
#define PROTO_OPENSTATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6947D00)
#define PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69476C0)
#define PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6947970)
#define PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6947D50)
#define PROTO_OPENSTATEDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6947560)
#define PROTO_OPENSTATEDATA_SET_OPENTIME_OFFSET UNITYSDK_OFFSET(0x6947C70)
#define PROTO_OPENSTATEDATA_SET_STATETYPE_OFFSET UNITYSDK_OFFSET(0x6947E40)
#define PROTO_OPENSTATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6947760)
#define PROTO_OPENSTATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6947680)
#define PROTO_OPENSTATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6947570)
#define PROTO_OPENSTATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6947660)
#define PROTO_OPENSTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6947610)

namespace Proto
{
	inline static constexpr unsigned int OpenStateData_TypeDefinitionIndex = 32299;

	class OpenStateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenStateData_TypeDefinitionIndex)->GetStaticField(0x17728, 2);
		}
		::System::UInt32 openTime_; // 0x20
		::Proto::OpenStateType stateType_; // 0x24
		::System::Boolean isOpen_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OpenStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateData*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::OpenStateData* Clone()
		{
			return ((::Proto::OpenStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OpenTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_GET_OPENTIME_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OpenStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateData*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OpenTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_SET_OPENTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::OpenStateType get_StateType()
		{
			return ((::Proto::OpenStateType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_GET_STATETYPE_OFFSET))(this);
		}

		static ::Proto::OpenStateData* CreateInstance()
		{
			return ((::Proto::OpenStateData*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::OpenStateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpenStateData*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::OpenStateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateData*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::OpenStateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateData*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_StateType(::Proto::OpenStateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_SET_STATETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_GET_ISOPEN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::OpenStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateData*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
