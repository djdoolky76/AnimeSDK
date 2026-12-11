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

#define PROTO_VISITCODEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x653F410)
#define PROTO_VISITCODEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x653F420)
#define PROTO_VISITCODEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x653F1E0)
#define PROTO_VISITCODEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x653FC90)
#define PROTO_VISITCODEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653F7A0)
#define PROTO_VISITCODEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x653F110)
#define PROTO_VISITCODEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x653F9E0)
#define PROTO_VISITCODEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653F8C0)
#define PROTO_VISITCODEINFO_GET_DOORCLOSETIME_OFFSET UNITYSDK_OFFSET(0x6540250)
#define PROTO_VISITCODEINFO_GET_DOOROPEN_OFFSET UNITYSDK_OFFSET(0x6540230)
#define PROTO_VISITCODEINFO_GET_DURATIONINDEX_OFFSET UNITYSDK_OFFSET(0x653FC70)
#define PROTO_VISITCODEINFO_GET_NEXTRESETTIME_OFFSET UNITYSDK_OFFSET(0x653F400)
#define PROTO_VISITCODEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x653F9F0)
#define PROTO_VISITCODEINFO_GET_VISITCODE_OFFSET UNITYSDK_OFFSET(0x653F9D0)
#define PROTO_VISITCODEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x653FB10)
#define PROTO_VISITCODEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x653F350)
#define PROTO_VISITCODEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x653F670)
#define PROTO_VISITCODEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653F850)
#define PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x653FD60)
#define PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x653FE70)
#define PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653FAD0)
#define PROTO_VISITCODEINFO_SET_DOORCLOSETIME_OFFSET UNITYSDK_OFFSET(0x653FD50)
#define PROTO_VISITCODEINFO_SET_DOOROPEN_OFFSET UNITYSDK_OFFSET(0x653FC80)
#define PROTO_VISITCODEINFO_SET_DURATIONINDEX_OFFSET UNITYSDK_OFFSET(0x6540240)
#define PROTO_VISITCODEINFO_SET_NEXTRESETTIME_OFFSET UNITYSDK_OFFSET(0x653FD40)
#define PROTO_VISITCODEINFO_SET_VISITCODE_OFFSET UNITYSDK_OFFSET(0x653F3B0)
#define PROTO_VISITCODEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x653FA30)
#define PROTO_VISITCODEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x653FC40)
#define PROTO_VISITCODEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x653F280)
#define PROTO_VISITCODEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x653F8A0)
#define PROTO_VISITCODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x653FA60)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeInfo_TypeDefinitionIndex = 30151;

	class VisitCodeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeInfo_TypeDefinitionIndex)->GetStaticField(0x152C8, 2);
		}
		::System::String* visitCode_; // 0x20
		::System::Int64 doorCloseTime_; // 0x28
		::System::Int64 nextResetTime_; // 0x30
		::System::UInt32 durationIndex_; // 0x38
		::System::Boolean doorOpen_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::VisitCodeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::VisitCodeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_NextResetTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_NEXTRESETTIME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::VisitCodeInfo* CreateInstance()
		{
			return ((::Proto::VisitCodeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_VisitCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_VISITCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::VisitCodeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_VisitCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_SET_VISITCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DurationIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_DURATIONINDEX_OFFSET))(this);
		}

		::System::Void set_DoorOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_SET_DOOROPEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeInfo*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::VisitCodeInfo* Clone()
		{
			return ((::Proto::VisitCodeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_NextResetTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_SET_NEXTRESETTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DoorCloseTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_SET_DOORCLOSETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_DoorOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_DOOROPEN_OFFSET))(this);
		}

		::System::Void set_DurationIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_SET_DURATIONINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_DoorCloseTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_GET_DOORCLOSETIME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
