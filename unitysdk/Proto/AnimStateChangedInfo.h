#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AnimInfo; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_ANIMSTATECHANGEDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C080D0)
#define PROTO_ANIMSTATECHANGEDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C088C0)
#define PROTO_ANIMSTATECHANGEDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C07AA0)
#define PROTO_ANIMSTATECHANGEDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C083F0)
#define PROTO_ANIMSTATECHANGEDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C07480)
#define PROTO_ANIMSTATECHANGEDINFO_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x6C083D0)
#define PROTO_ANIMSTATECHANGEDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C080E0)
#define PROTO_ANIMSTATECHANGEDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C08040)
#define PROTO_ANIMSTATECHANGEDINFO_GET_ANIMINFO_OFFSET UNITYSDK_OFFSET(0x6C07CA0)
#define PROTO_ANIMSTATECHANGEDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C07970)
#define PROTO_ANIMSTATECHANGEDINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6C07A90)
#define PROTO_ANIMSTATECHANGEDINFO_GET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x6C07410)
#define PROTO_ANIMSTATECHANGEDINFO_GET_ISTOOL_OFFSET UNITYSDK_OFFSET(0x6C08080)
#define PROTO_ANIMSTATECHANGEDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C078F0)
#define PROTO_ANIMSTATECHANGEDINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6C07A80)
#define PROTO_ANIMSTATECHANGEDINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6C07C90)
#define PROTO_ANIMSTATECHANGEDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C07690)
#define PROTO_ANIMSTATECHANGEDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C07560)
#define PROTO_ANIMSTATECHANGEDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C08570)
#define PROTO_ANIMSTATECHANGEDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C07430)
#define PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C086E0)
#define PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C07CB0)
#define PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C07930)
#define PROTO_ANIMSTATECHANGEDINFO_SET_ANIMINFO_OFFSET UNITYSDK_OFFSET(0x6C07420)
#define PROTO_ANIMSTATECHANGEDINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6C083E0)
#define PROTO_ANIMSTATECHANGEDINFO_SET_ISTOOL_OFFSET UNITYSDK_OFFSET(0x6C07C80)
#define PROTO_ANIMSTATECHANGEDINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6C08090)
#define PROTO_ANIMSTATECHANGEDINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6C07550)
#define PROTO_ANIMSTATECHANGEDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C08050)
#define PROTO_ANIMSTATECHANGEDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C080A0)
#define PROTO_ANIMSTATECHANGEDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C08300)
#define PROTO_ANIMSTATECHANGEDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C07530)
#define PROTO_ANIMSTATECHANGEDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C081E0)

namespace Proto
{
	inline static constexpr unsigned int AnimStateChangedInfo_TypeDefinitionIndex = 33719;

	class AnimStateChangedInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnimStateChangedInfo_TypeDefinitionIndex)->GetStaticField(0x17C68, 2);
		}
		::Proto::AnimInfo* animinfo_; // 0x20
		::Proto::PosF* position_; // 0x28
		::System::Boolean isTool_; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single timeStamp_; // 0x34
		::System::UInt64 gUID_; // 0x38

		::System::Void _ctor(::Proto::AnimStateChangedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimStateChangedInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsInstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_ISINSTANT_OFFSET))(this);
		}

		::System::Void set_Animinfo(::Proto::AnimInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_SET_ANIMINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AnimStateChangedInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnimStateChangedInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::AnimStateChangedInfo* CreateInstance()
		{
			return ((::Proto::AnimStateChangedInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AnimStateChangedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimStateChangedInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_POSITION_OFFSET))(this);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsTool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_SET_ISTOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_TIMESTAMP_OFFSET))(this);
		}

		::Proto::AnimInfo* get_Animinfo()
		{
			return ((::Proto::AnimInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_ANIMINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AnimStateChangedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnimStateChangedInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsTool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_GET_ISTOOL_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AnimStateChangedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimStateChangedInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AnimStateChangedInfo* Clone()
		{
			return ((::Proto::AnimStateChangedInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AnimStateChangedInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimStateChangedInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMSTATECHANGEDINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
