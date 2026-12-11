#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_JELLYITEMCOLLIDETIMESINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64A0990)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64A04B0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x64A0230)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x64A0FF0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A1140)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64A07B0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x64A1120)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A0390)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x64A02D0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x64A1130)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64A0310)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_PLAYERGUIDTOTIMESMAP_OFFSET UNITYSDK_OFFSET(0x64A0C60)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_GET_TOTALTIMES_OFFSET UNITYSDK_OFFSET(0x64A0950)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64A0CD0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A09A0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64A0740)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A0AD0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A0B20)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64A0D30)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A0350)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x64A0FE0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x64A0FD0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_SET_TOTALTIMES_OFFSET UNITYSDK_OFFSET(0x64A0620)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64A02E0)
#define PROTO_JELLYITEMCOLLIDETIMESINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x64A0960)
#define PROTO_JELLYITEMCOLLIDETIMESINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A0630)
#define PROTO_JELLYITEMCOLLIDETIMESINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64A1080)
#define PROTO_JELLYITEMCOLLIDETIMESINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x64A0C70)

namespace Proto
{
	inline static constexpr unsigned int JellyItemCollideTimesInfo_TypeDefinitionIndex = 29761;

	class JellyItemCollideTimesInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_playerGuidToTimesMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JellyItemCollideTimesInfo_TypeDefinitionIndex)->GetStaticField(0x14690, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(JellyItemCollideTimesInfo_TypeDefinitionIndex)->GetStaticField(0x14698, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* playerGuidToTimesMap_; // 0x20
		::System::Int64 expireTime_; // 0x28
		::System::UInt32 itemConfigId_; // 0x30
		::System::UInt32 totalTimes_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::JellyItemCollideTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_EXPIRETIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TotalTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_SET_TOTALTIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::JellyItemCollideTimesInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TotalTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_TOTALTIMES_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::JellyItemCollideTimesInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::JellyItemCollideTimesInfo*&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_PlayerGuidToTimesMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_PLAYERGUIDTOTIMESMAP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::JellyItemCollideTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::JellyItemCollideTimesInfo* Clone()
		{
			return ((::Proto::JellyItemCollideTimesInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::JellyItemCollideTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_GET_ITEMCONFIGID_OFFSET))(this);
		}

		static ::Proto::JellyItemCollideTimesInfo* CreateInstance()
		{
			return ((::Proto::JellyItemCollideTimesInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::JellyItemCollideTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMCOLLIDETIMESINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
