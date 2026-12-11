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

#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x806D210)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x806DB10)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x806CFC0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x806DA80)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x806D6D0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x806D3D0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x806D2A0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x806D0F0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x806DD10)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x806D530)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_TOTALMONEY_OFFSET UNITYSDK_OFFSET(0x806DCD0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_UNIVERSECOUNT_OFFSET UNITYSDK_OFFSET(0x806D0E0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x806DCE0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x806D540)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x806D2B0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x806D680)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x806D490)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x806D780)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x806D220)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x806D260)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_TOTALMONEY_OFFSET UNITYSDK_OFFSET(0x806D0D0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_UNIVERSECOUNT_OFFSET UNITYSDK_OFFSET(0x806D670)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x806DA50)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x806D270)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x806DD50)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x806D0B0)
#define PROTO_PLAYERSTAREXPRESSHISTORYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x806D060)

namespace Proto
{
	inline static constexpr unsigned int PlayerStarExpressHistoryInfo_TypeDefinitionIndex = 40534;

	class PlayerStarExpressHistoryInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerStarExpressHistoryInfo_TypeDefinitionIndex)->GetStaticField(0x1FF50, 2);
		}
		::System::Int32 universeCount_; // 0x20
		::System::Int32 totalMoney_; // 0x24
		::System::Int32 totalCount_; // 0x28

		::System::Void _ctor(::Proto::PlayerStarExpressHistoryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TotalMoney(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_TOTALMONEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_UniverseCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_UNIVERSECOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TotalCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_TOTALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerStarExpressHistoryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerStarExpressHistoryInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_TotalCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_TOTALCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_UniverseCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_SET_UNIVERSECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerStarExpressHistoryInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerStarExpressHistoryInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerStarExpressHistoryInfo* CreateInstance()
		{
			return ((::Proto::PlayerStarExpressHistoryInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayerStarExpressHistoryInfo* Clone()
		{
			return ((::Proto::PlayerStarExpressHistoryInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerStarExpressHistoryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_TotalMoney()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_TOTALMONEY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerStarExpressHistoryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSTAREXPRESSHISTORYINFO_GET_PARSER_OFFSET))();
		}
	};
}
