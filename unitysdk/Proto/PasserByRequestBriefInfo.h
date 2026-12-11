#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddPasserBySourceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74ABF00)
#define PROTO_PASSERBYREQUESTBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74AB9D0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74AB360)
#define PROTO_PASSERBYREQUESTBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74AB450)
#define PROTO_PASSERBYREQUESTBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74ABCC0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74AB2F0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74AB740)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x74AAD10)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_CURRENTTITLELIST_OFFSET UNITYSDK_OFFSET(0x74ABCA0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74AB750)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x74ABEF0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x74ABDC0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x74AB630)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x74AB640)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74ABC70)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x74ABDB0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x74ABE50)
#define PROTO_PASSERBYREQUESTBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74ABE60)
#define PROTO_PASSERBYREQUESTBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74AB8A0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74AB4A0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74AB6D0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74ABF40)
#define PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74AAD30)
#define PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74ABDD0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x74AAD20)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x74AB6C0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x74AB440)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x74ABCB0)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x74ABE00)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x74AB730)
#define PROTO_PASSERBYREQUESTBRIEFINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x74AB720)
#define PROTO_PASSERBYREQUESTBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74AB870)
#define PROTO_PASSERBYREQUESTBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74ABF10)
#define PROTO_PASSERBYREQUESTBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74AB230)
#define PROTO_PASSERBYREQUESTBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74AB650)
#define PROTO_PASSERBYREQUESTBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74AB560)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestBriefInfo_TypeDefinitionIndex = 37686;

	class PasserByRequestBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1E3D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentTitleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1E3D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentTitleList_; // 0x20
		::System::String* nickname_; // 0x28
		::System::UInt32 avatarId_; // 0x30
		::System::UInt32 uid_; // 0x34
		::Proto::AddPasserBySourceType sourceType_; // 0x38
		::System::Boolean isDirectAdd_; // 0x3C
		::System::Boolean isOnline_; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt32 galaxyType_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PasserByRequestBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsDirectAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_ISDIRECTADD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PasserByRequestBriefInfo* Clone()
		{
			return ((::Proto::PasserByRequestBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsOnline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_ISONLINE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByRequestBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceType(::Proto::AddPasserBySourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserBySourceType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PasserByRequestBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentTitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_CURRENTTITLELIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsOnline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_ISONLINE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PasserByRequestBriefInfo* CreateInstance()
		{
			return ((::Proto::PasserByRequestBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AddPasserBySourceType get_SourceType()
		{
			return ((::Proto::AddPasserBySourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::Boolean get_IsDirectAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_ISDIRECTADD_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_UID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByRequestBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
