#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SquareArea; }
namespace System { class String; }

#define PROTO_NPCSEARCHHABITATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA3E90)
#define PROTO_NPCSEARCHHABITATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA48D0)
#define PROTO_NPCSEARCHHABITATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA4560)
#define PROTO_NPCSEARCHHABITATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA43A0)
#define PROTO_NPCSEARCHHABITATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA4910)
#define PROTO_NPCSEARCHHABITATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA41D0)
#define PROTO_NPCSEARCHHABITATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA4390)
#define PROTO_NPCSEARCHHABITATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA4040)
#define PROTO_NPCSEARCHHABITATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA4690)
#define PROTO_NPCSEARCHHABITATREQ_GET_SCANAREA_OFFSET UNITYSDK_OFFSET(0x7DA3E80)
#define PROTO_NPCSEARCHHABITATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA4720)
#define PROTO_NPCSEARCHHABITATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA4430)
#define PROTO_NPCSEARCHHABITATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA4160)
#define PROTO_NPCSEARCHHABITATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA46D0)
#define PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA3FA0)
#define PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA4800)
#define PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA47C0)
#define PROTO_NPCSEARCHHABITATREQ_SET_SCANAREA_OFFSET UNITYSDK_OFFSET(0x7DA3E40)
#define PROTO_NPCSEARCHHABITATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA3E50)
#define PROTO_NPCSEARCHHABITATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA3F70)
#define PROTO_NPCSEARCHHABITATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA3EA0)
#define PROTO_NPCSEARCHHABITATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA3E20)
#define PROTO_NPCSEARCHHABITATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA3D60)

namespace Proto
{
	inline static constexpr unsigned int NpcSearchHabitatReq_TypeDefinitionIndex = 39196;

	class NpcSearchHabitatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSearchHabitatReq_TypeDefinitionIndex)->GetStaticField(0x1F288, 2);
		}
		::Proto::SquareArea* scanArea_; // 0x20

		::System::Void _ctor(::Proto::NpcSearchHabitatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ScanArea(::Proto::SquareArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_SET_SCANAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SquareArea* get_ScanArea()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_GET_SCANAREA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSearchHabitatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcSearchHabitatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSearchHabitatReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSearchHabitatReq* Clone()
		{
			return ((::Proto::NpcSearchHabitatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSearchHabitatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSearchHabitatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSearchHabitatReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcSearchHabitatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcSearchHabitatReq* CreateInstance()
		{
			return ((::Proto::NpcSearchHabitatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
