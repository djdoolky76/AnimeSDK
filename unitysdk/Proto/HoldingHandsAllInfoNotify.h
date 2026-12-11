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
namespace Proto { class HoldingHandsGroupInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HOLDINGHANDSALLINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4E8B0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4E840)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4E4C0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E4E8C0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4E300)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E4DD90)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4E1D0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4E1E0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_GET_GROUPINFOMAP_OFFSET UNITYSDK_OFFSET(0x7E4E5A0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E4E5B0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4E750)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4E0A0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E4DD20)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4E3F0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4DC60)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4E020)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4E5F0)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4E490)
#define PROTO_HOLDINGHANDSALLINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4E950)
#define PROTO_HOLDINGHANDSALLINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4E630)
#define PROTO_HOLDINGHANDSALLINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E4E440)
#define PROTO_HOLDINGHANDSALLINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4E7B0)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsAllInfoNotify_TypeDefinitionIndex = 27389;

	class HoldingHandsAllInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_groupInfoMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsAllInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1FBE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsAllInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1FBE8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::HoldingHandsGroupInfo*>* groupInfoMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HoldingHandsAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::HoldingHandsAllInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HoldingHandsAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::HoldingHandsAllInfoNotify* CreateInstance()
		{
			return ((::Proto::HoldingHandsAllInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::HoldingHandsGroupInfo*>* get_GroupInfoMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::HoldingHandsGroupInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_GET_GROUPINFOMAP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsAllInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsAllInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HoldingHandsAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HoldingHandsAllInfoNotify* Clone()
		{
			return ((::Proto::HoldingHandsAllInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSALLINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
