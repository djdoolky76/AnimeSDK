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

#define PROTO_CROPTRADESELLREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62AA480)
#define PROTO_CROPTRADESELLREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62AAE40)
#define PROTO_CROPTRADESELLREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62AA890)
#define PROTO_CROPTRADESELLREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62AAF20)
#define PROTO_CROPTRADESELLREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AA2D0)
#define PROTO_CROPTRADESELLREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62AA700)
#define PROTO_CROPTRADESELLREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62AAB60)
#define PROTO_CROPTRADESELLREQ_GET_CROPGUIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x62AA2C0)
#define PROTO_CROPTRADESELLREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AA580)
#define PROTO_CROPTRADESELLREQ_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x62AA530)
#define PROTO_CROPTRADESELLREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62AAFB0)
#define PROTO_CROPTRADESELLREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62AAA30)
#define PROTO_CROPTRADESELLREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AA540)
#define PROTO_CROPTRADESELLREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62AA690)
#define PROTO_CROPTRADESELLREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AA3D0)
#define PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AA960)
#define PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62AAC80)
#define PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AADD0)
#define PROTO_CROPTRADESELLREQ_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x62AA520)
#define PROTO_CROPTRADESELLREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AAE10)
#define PROTO_CROPTRADESELLREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62AA930)
#define PROTO_CROPTRADESELLREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62AAB70)
#define PROTO_CROPTRADESELLREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62AA420)
#define PROTO_CROPTRADESELLREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62AA490)

namespace Proto
{
	inline static constexpr unsigned int CropTradeSellReq_TypeDefinitionIndex = 26381;

	class CropTradeSellReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_cropGuidCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropTradeSellReq_TypeDefinitionIndex)->GetStaticField(0x11FF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropTradeSellReq_TypeDefinitionIndex)->GetStaticField(0x12000, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* cropGuidCountMap_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28

		::System::Void _ctor(::Proto::CropTradeSellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradeSellReq*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_CropGuidCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_GET_CROPGUIDCOUNTMAP_OFFSET))(this);
		}

		static ::Proto::CropTradeSellReq* CreateInstance()
		{
			return ((::Proto::CropTradeSellReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CropTradeSellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradeSellReq*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropTradeSellReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropTradeSellReq*&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CropTradeSellReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradeSellReq*&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CropTradeSellReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropTradeSellReq*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropTradeSellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradeSellReq*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CropTradeSellReq* Clone()
		{
			return ((::Proto::CropTradeSellReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADESELLREQ_GET_PARSER_OFFSET))();
		}
	};
}
