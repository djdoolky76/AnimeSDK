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

#define PROTO_CROPTAGSELLINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x742E830)
#define PROTO_CROPTAGSELLINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x742EAA0)
#define PROTO_CROPTAGSELLINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x742E610)
#define PROTO_CROPTAGSELLINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x742F000)
#define PROTO_CROPTAGSELLINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742E950)
#define PROTO_CROPTAGSELLINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x742E490)
#define PROTO_CROPTAGSELLINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x742E820)
#define PROTO_CROPTAGSELLINFO_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x742EEF0)
#define PROTO_CROPTAGSELLINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742E200)
#define PROTO_CROPTAGSELLINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x742E790)
#define PROTO_CROPTAGSELLINFO_GET_SOLDTOFRIENDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x742E810)
#define PROTO_CROPTAGSELLINFO_GET_SOLDTOSELFCOUNT_OFFSET UNITYSDK_OFFSET(0x742F0E0)
#define PROTO_CROPTAGSELLINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x742F0F0)
#define PROTO_CROPTAGSELLINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x742EBE0)
#define PROTO_CROPTAGSELLINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x742F070)
#define PROTO_CROPTAGSELLINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742E7C0)
#define PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x742E330)
#define PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x742ED10)
#define PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742E1D0)
#define PROTO_CROPTAGSELLINFO_SET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x742E440)
#define PROTO_CROPTAGSELLINFO_SET_SOLDTOSELFCOUNT_OFFSET UNITYSDK_OFFSET(0x742E320)
#define PROTO_CROPTAGSELLINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x742EBB0)
#define PROTO_CROPTAGSELLINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x742E920)
#define PROTO_CROPTAGSELLINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x742E840)
#define PROTO_CROPTAGSELLINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x742EF00)
#define PROTO_CROPTAGSELLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x742E6C0)

namespace Proto
{
	inline static constexpr unsigned int CropTagSellInfo_TypeDefinitionIndex = 37405;

	class CropTagSellInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropTagSellInfo_TypeDefinitionIndex)->GetStaticField(0x182C0, 2);
		}
		static ::System::Object** StaticGet__map_soldToFriendCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropTagSellInfo_TypeDefinitionIndex)->GetStaticField(0x182C8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* soldToFriendCountMap_; // 0x20
		::System::String* cropTag_; // 0x28
		::System::UInt32 soldToSelfCount_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CropTagSellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagSellInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SoldToSelfCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_SET_SOLDTOSELFCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CropTagSellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagSellInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CropTagSellInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropTagSellInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_SoldToFriendCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_GET_SOLDTOFRIENDCOUNTMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CropTagSellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropTagSellInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CropTagSellInfo* CreateInstance()
		{
			return ((::Proto::CropTagSellInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CropTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_SET_CROPTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CropTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_GET_CROPTAG_OFFSET))(this);
		}

		::Proto::CropTagSellInfo* Clone()
		{
			return ((::Proto::CropTagSellInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_SoldToSelfCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_GET_SOLDTOSELFCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CropTagSellInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagSellInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CropTagSellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagSellInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGSELLINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
