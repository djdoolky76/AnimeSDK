#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneHabitatData; }
namespace Proto { class SquareArea; }
namespace System { class String; }

#define PROTO_NPCSEARCHHABITATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82891C0)
#define PROTO_NPCSEARCHHABITATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8289210)
#define PROTO_NPCSEARCHHABITATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8289750)
#define PROTO_NPCSEARCHHABITATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x828A1A0)
#define PROTO_NPCSEARCHHABITATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8289D70)
#define PROTO_NPCSEARCHHABITATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8289480)
#define PROTO_NPCSEARCHHABITATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8288F30)
#define PROTO_NPCSEARCHHABITATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8289C50)
#define PROTO_NPCSEARCHHABITATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82891D0)
#define PROTO_NPCSEARCHHABITATRSP_GET_RESULTLIST_OFFSET UNITYSDK_OFFSET(0x8289ED0)
#define PROTO_NPCSEARCHHABITATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8289B50)
#define PROTO_NPCSEARCHHABITATRSP_GET_SCANAREA_OFFSET UNITYSDK_OFFSET(0x8289470)
#define PROTO_NPCSEARCHHABITATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8289F30)
#define PROTO_NPCSEARCHHABITATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8289340)
#define PROTO_NPCSEARCHHABITATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8289BB0)
#define PROTO_NPCSEARCHHABITATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8289B60)
#define PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x828A060)
#define PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8289950)
#define PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8289EF0)
#define PROTO_NPCSEARCHHABITATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8289EE0)
#define PROTO_NPCSEARCHHABITATRSP_SET_SCANAREA_OFFSET UNITYSDK_OFFSET(0x8289B40)
#define PROTO_NPCSEARCHHABITATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8289C20)
#define PROTO_NPCSEARCHHABITATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8289190)
#define PROTO_NPCSEARCHHABITATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x828A230)
#define PROTO_NPCSEARCHHABITATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82890E0)
#define PROTO_NPCSEARCHHABITATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8288F40)

namespace Proto
{
	inline static constexpr unsigned int NpcSearchHabitatRsp_TypeDefinitionIndex = 28586;

	class NpcSearchHabitatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>** StaticGet__repeated_resultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSearchHabitatRsp_TypeDefinitionIndex)->GetStaticField(0x1F290, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSearchHabitatRsp_TypeDefinitionIndex)->GetStaticField(0x1F298, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* resultList_; // 0x20
		::Proto::SquareArea* scanArea_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::NpcSearchHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcSearchHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSearchHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SquareArea* get_ScanArea()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_GET_SCANAREA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSearchHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScanArea(::Proto::SquareArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_SET_SCANAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSearchHabitatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSearchHabitatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSearchHabitatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcSearchHabitatRsp* CreateInstance()
		{
			return ((::Proto::NpcSearchHabitatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* get_ResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_GET_RESULTLIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSearchHabitatRsp* Clone()
		{
			return ((::Proto::NpcSearchHabitatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEARCHHABITATRSP_CLONE_OFFSET))(this);
		}
	};
}
