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

#define PROTO_TITLEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C38960)
#define PROTO_TITLEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C387D0)
#define PROTO_TITLEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C381A0)
#define PROTO_TITLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6C38570)
#define PROTO_TITLEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C38C90)
#define PROTO_TITLEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C380E0)
#define PROTO_TITLEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C38D40)
#define PROTO_TITLEDATA_GET_CHOSENSUBTITLEID_OFFSET UNITYSDK_OFFSET(0x6C38510)
#define PROTO_TITLEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C38370)
#define PROTO_TITLEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6C38DB0)
#define PROTO_TITLEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C384E0)
#define PROTO_TITLEDATA_GET_TITLEID_OFFSET UNITYSDK_OFFSET(0x6C38480)
#define PROTO_TITLEDATA_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C38EA0)
#define PROTO_TITLEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C38530)
#define PROTO_TITLEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C38240)
#define PROTO_TITLEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C38670)
#define PROTO_TITLEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C38D00)
#define PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C38DC0)
#define PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C38980)
#define PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C38490)
#define PROTO_TITLEDATA_SET_CHOSENSUBTITLEID_OFFSET UNITYSDK_OFFSET(0x6C38EB0)
#define PROTO_TITLEDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6C38970)
#define PROTO_TITLEDATA_SET_TITLEID_OFFSET UNITYSDK_OFFSET(0x6C38C80)
#define PROTO_TITLEDATA_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C38520)
#define PROTO_TITLEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C38D50)
#define PROTO_TITLEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C38D80)
#define PROTO_TITLEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C38EC0)
#define PROTO_TITLEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C38770)
#define PROTO_TITLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6C384C0)

namespace Proto
{
	inline static constexpr unsigned int TitleData_TypeDefinitionIndex = 33824;

	class TitleData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TitleData_TypeDefinitionIndex)->GetStaticField(0x19FD8, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 titleId_; // 0x24
		::System::UInt32 chosenSubTitleId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 unlockTime_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TitleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TitleData*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TITLEDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TitleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TitleData*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TitleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_TITLEID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ChosenSubTitleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_CHOSENSUBTITLEID_OFFSET))(this);
		}

		::System::Void set_UnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_SET_UNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TitleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TitleData*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TitleData* Clone()
		{
			return ((::Proto::TitleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TitleData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TitleData*&))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TitleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_SET_TITLEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TitleData* CreateInstance()
		{
			return ((::Proto::TitleData*(*)())((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TitleData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TitleData*&))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TitleData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TitleData*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_GROUPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_UnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_GET_UNLOCKTIME_OFFSET))(this);
		}

		::System::Void set_ChosenSubTitleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TITLEDATA_SET_CHOSENSUBTITLEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
