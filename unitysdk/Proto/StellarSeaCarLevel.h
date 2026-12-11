#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_STELLARSEACARLEVEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72024C0)
#define PROTO_STELLARSEACARLEVEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7202BD0)
#define PROTO_STELLARSEACARLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7202E10)
#define PROTO_STELLARSEACARLEVEL_CLONE_OFFSET UNITYSDK_OFFSET(0x7202610)
#define PROTO_STELLARSEACARLEVEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7202500)
#define PROTO_STELLARSEACARLEVEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7202C90)
#define PROTO_STELLARSEACARLEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x72025D0)
#define PROTO_STELLARSEACARLEVEL_GET_COSTITEMS_OFFSET UNITYSDK_OFFSET(0x7202A50)
#define PROTO_STELLARSEACARLEVEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7202920)
#define PROTO_STELLARSEACARLEVEL_GET_ID_OFFSET UNITYSDK_OFFSET(0x7202F20)
#define PROTO_STELLARSEACARLEVEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72024D0)
#define PROTO_STELLARSEACARLEVEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7203040)
#define PROTO_STELLARSEACARLEVEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7202400)
#define PROTO_STELLARSEACARLEVEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72026D0)
#define PROTO_STELLARSEACARLEVEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7202570)
#define PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7203170)
#define PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7202A60)
#define PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7202F40)
#define PROTO_STELLARSEACARLEVEL_SET_COSTITEMS_OFFSET UNITYSDK_OFFSET(0x7202F30)
#define PROTO_STELLARSEACARLEVEL_SET_ID_OFFSET UNITYSDK_OFFSET(0x7202A40)
#define PROTO_STELLARSEACARLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72025E0)
#define PROTO_STELLARSEACARLEVEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7202F70)
#define PROTO_STELLARSEACARLEVEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7202FA0)
#define PROTO_STELLARSEACARLEVEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7202890)
#define PROTO_STELLARSEACARLEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0x72025B0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCarLevel_TypeDefinitionIndex = 36544;

	class StellarSeaCarLevel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarLevel_TypeDefinitionIndex)->GetStaticField(0x148F8, 2);
		}
		::Proto::RewardItems* costItems_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaCarLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarLevel*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StellarSeaCarLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarLevel*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_GET_PARSER_OFFSET))();
		}

		static ::Proto::StellarSeaCarLevel* CreateInstance()
		{
			return ((::Proto::StellarSeaCarLevel*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaCarLevel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCarLevel*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_TOSTRING_OFFSET))(this);
		}

		::Proto::StellarSeaCarLevel* Clone()
		{
			return ((::Proto::StellarSeaCarLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_CostItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_GET_COSTITEMS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCarLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarLevel*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_GET_ID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCarLevel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCarLevel*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StellarSeaCarLevel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarLevel*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CostItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_SET_COSTITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARLEVEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
