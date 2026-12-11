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

#define PROTO_XHSCREATORLEVELUPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB5270)
#define PROTO_XHSCREATORLEVELUPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB5770)
#define PROTO_XHSCREATORLEVELUPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB5340)
#define PROTO_XHSCREATORLEVELUPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB5670)
#define PROTO_XHSCREATORLEVELUPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB5B80)
#define PROTO_XHSCREATORLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB5280)
#define PROTO_XHSCREATORLEVELUPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB4EE0)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB5A60)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_EXPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5660)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_EXP_OFFSET UNITYSDK_OFFSET(0x6BB4EF0)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5D60)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_OLDLEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5230)
#define PROTO_XHSCREATORLEVELUPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB5510)
#define PROTO_XHSCREATORLEVELUPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB5CF0)
#define PROTO_XHSCREATORLEVELUPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB53D0)
#define PROTO_XHSCREATORLEVELUPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB5550)
#define PROTO_XHSCREATORLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB5710)
#define PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB5C30)
#define PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB4F00)
#define PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB5D20)
#define PROTO_XHSCREATORLEVELUPNOTIFY_SET_EXPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5CE0)
#define PROTO_XHSCREATORLEVELUPNOTIFY_SET_EXP_OFFSET UNITYSDK_OFFSET(0x6BB5A50)
#define PROTO_XHSCREATORLEVELUPNOTIFY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5500)
#define PROTO_XHSCREATORLEVELUPNOTIFY_SET_OLDLEVEL_OFFSET UNITYSDK_OFFSET(0x6BB5760)
#define PROTO_XHSCREATORLEVELUPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB4E30)
#define PROTO_XHSCREATORLEVELUPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB5240)
#define PROTO_XHSCREATORLEVELUPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB5980)
#define PROTO_XHSCREATORLEVELUPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB4EC0)
#define PROTO_XHSCREATORLEVELUPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB4E60)

namespace Proto
{
	inline static constexpr unsigned int XhsCreatorLevelUpNotify_TypeDefinitionIndex = 33545;

	class XhsCreatorLevelUpNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsCreatorLevelUpNotify_TypeDefinitionIndex)->GetStaticField(0x19AD0, 2);
		}
		::System::UInt32 exp_; // 0x20
		::System::UInt32 oldLevel_; // 0x24
		::System::UInt32 level_; // 0x28
		::System::UInt32 expToNextLevel_; // 0x2C

		::System::Void _ctor(::Proto::XhsCreatorLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XhsCreatorLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsCreatorLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Exp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_EXP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OldLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_OLDLEVEL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::XhsCreatorLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::XhsCreatorLevelUpNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ExpToNextLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_EXPTONEXTLEVEL_OFFSET))(this);
		}

		::Proto::XhsCreatorLevelUpNotify* Clone()
		{
			return ((::Proto::XhsCreatorLevelUpNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsCreatorLevelUpNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsCreatorLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OldLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_SET_OLDLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Exp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_SET_EXP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::XhsCreatorLevelUpNotify* CreateInstance()
		{
			return ((::Proto::XhsCreatorLevelUpNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ExpToNextLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_SET_EXPTONEXTLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::XhsCreatorLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY_GET_LEVEL_OFFSET))(this);
		}
	};
}
