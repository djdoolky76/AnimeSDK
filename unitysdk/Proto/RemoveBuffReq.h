#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RemoveBuffReq_TargetOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RemoveBuffReq_Types_TagIds; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_REMOVEBUFFREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66535F0)
#define PROTO_REMOVEBUFFREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6652810)
#define PROTO_REMOVEBUFFREQ_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0x6653560)
#define PROTO_REMOVEBUFFREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6652E00)
#define PROTO_REMOVEBUFFREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66540A0)
#define PROTO_REMOVEBUFFREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66542C0)
#define PROTO_REMOVEBUFFREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6652C60)
#define PROTO_REMOVEBUFFREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6654380)
#define PROTO_REMOVEBUFFREQ_GET_ALLSOURCES_OFFSET UNITYSDK_OFFSET(0x6652C40)
#define PROTO_REMOVEBUFFREQ_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x6652B30)
#define PROTO_REMOVEBUFFREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6653440)
#define PROTO_REMOVEBUFFREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6653600)
#define PROTO_REMOVEBUFFREQ_GET_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x6654370)
#define PROTO_REMOVEBUFFREQ_GET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x6653FC0)
#define PROTO_REMOVEBUFFREQ_GET_STACK_OFFSET UNITYSDK_OFFSET(0x6654260)
#define PROTO_REMOVEBUFFREQ_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x6652BE0)
#define PROTO_REMOVEBUFFREQ_GET_TARGETCASE_OFFSET UNITYSDK_OFFSET(0x6652FE0)
#define PROTO_REMOVEBUFFREQ_GET_TARGETOWNERGUID_OFFSET UNITYSDK_OFFSET(0x6653650)
#define PROTO_REMOVEBUFFREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6654130)
#define PROTO_REMOVEBUFFREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6652FF0)
#define PROTO_REMOVEBUFFREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6653390)
#define PROTO_REMOVEBUFFREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6653570)
#define PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6653BA0)
#define PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6653680)
#define PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6653400)
#define PROTO_REMOVEBUFFREQ_SET_ALLSOURCES_OFFSET UNITYSDK_OFFSET(0x6654390)
#define PROTO_REMOVEBUFFREQ_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x6653230)
#define PROTO_REMOVEBUFFREQ_SET_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x6653640)
#define PROTO_REMOVEBUFFREQ_SET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x6652C50)
#define PROTO_REMOVEBUFFREQ_SET_STACK_OFFSET UNITYSDK_OFFSET(0x66542B0)
#define PROTO_REMOVEBUFFREQ_SET_TAGS_OFFSET UNITYSDK_OFFSET(0x6652FC0)
#define PROTO_REMOVEBUFFREQ_SET_TARGETOWNERGUID_OFFSET UNITYSDK_OFFSET(0x6654270)
#define PROTO_REMOVEBUFFREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6654280)
#define PROTO_REMOVEBUFFREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66535C0)
#define PROTO_REMOVEBUFFREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6653FD0)
#define PROTO_REMOVEBUFFREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6653DF0)
#define PROTO_REMOVEBUFFREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6653660)

namespace Proto
{
	inline static constexpr unsigned int RemoveBuffReq_TypeDefinitionIndex = 30850;

	class RemoveBuffReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveBuffReq_TypeDefinitionIndex)->GetStaticField(0x161F0, 2);
		}
		::System::Object* target_; // 0x20
		::System::UInt32 stack_; // 0x28
		::System::Boolean allSources_; // 0x2C
		::System::Boolean removeAll_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::UInt64 targetOwnerGuid_; // 0x30
		::Proto::RemoveBuffReq_TargetOneofCase targetCase_; // 0x38
		::System::Byte _padding1[0x4];
		::System::UInt64 sourceGuid_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RemoveBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_AllSources()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_ALLSOURCES_OFFSET))(this);
		}

		::System::Void set_SourceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_SOURCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RemoveBuffReq_TargetOneofCase get_TargetCase()
		{
			return ((::Proto::RemoveBuffReq_TargetOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_TARGETCASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RemoveBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RemoveBuffReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_CLEARTARGET_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveBuffReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveBuffReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_BuffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_BUFFID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RemoveAll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_REMOVEALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TargetOwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_TARGETOWNERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Tags(::Proto::RemoveBuffReq_Types_TagIds* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_TAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_SourceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_SOURCEGUID_OFFSET))(this);
		}

		::Proto::RemoveBuffReq* Clone()
		{
			return ((::Proto::RemoveBuffReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Stack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_STACK_OFFSET))(this);
		}

		::System::Void set_TargetOwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_TARGETOWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Stack(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_STACK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RemoveBuffReq* CreateInstance()
		{
			return ((::Proto::RemoveBuffReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_RemoveAll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_REMOVEALL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RemoveBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveBuffReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_BUFFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllSources(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_SET_ALLSOURCES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RemoveBuffReq_Types_TagIds* get_Tags()
		{
			return ((::Proto::RemoveBuffReq_Types_TagIds*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_GET_TAGS_OFFSET))(this);
		}
	};
}
