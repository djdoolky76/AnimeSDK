#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EquipedAppearanceInfo; }
namespace Proto { class LimbsData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLYCTSELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC1AF0)
#define PROTO_PLYCTSELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DC1C10)
#define PROTO_PLYCTSELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DC0D30)
#define PROTO_PLYCTSELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DC1560)
#define PROTO_PLYCTSELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC1EB0)
#define PROTO_PLYCTSELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DC0980)
#define PROTO_PLYCTSELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DC22F0)
#define PROTO_PLYCTSELREQ_GET_APPEARANCEATTRIBCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x7DC1F50)
#define PROTO_PLYCTSELREQ_GET_BIRTHDAYTIM_OFFSET UNITYSDK_OFFSET(0x7DC2300)
#define PROTO_PLYCTSELREQ_GET_BODYDATA_OFFSET UNITYSDK_OFFSET(0x7DC1230)
#define PROTO_PLYCTSELREQ_GET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x7DC1A30)
#define PROTO_PLYCTSELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC0F50)
#define PROTO_PLYCTSELREQ_GET_EQUIPEDAPPEARANCEINFOLIST_OFFSET UNITYSDK_OFFSET(0x7DC1C00)
#define PROTO_PLYCTSELREQ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7DC1240)
#define PROTO_PLYCTSELREQ_GET_NEWBODYDATA_OFFSET UNITYSDK_OFFSET(0x7DC1F60)
#define PROTO_PLYCTSELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DC1A80)
#define PROTO_PLYCTSELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DC1B00)
#define PROTO_PLYCTSELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC1900)
#define PROTO_PLYCTSELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DC15F0)
#define PROTO_PLYCTSELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC1070)
#define PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC1250)
#define PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC1F70)
#define PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC1520)
#define PROTO_PLYCTSELREQ_SET_BIRTHDAYTIM_OFFSET UNITYSDK_OFFSET(0x7DC1A70)
#define PROTO_PLYCTSELREQ_SET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x7DC0F40)
#define PROTO_PLYCTSELREQ_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7DC14D0)
#define PROTO_PLYCTSELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC1A40)
#define PROTO_PLYCTSELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DC1AC0)
#define PROTO_PLYCTSELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DC1740)
#define PROTO_PLYCTSELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DC1660)
#define PROTO_PLYCTSELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC10C0)

namespace Proto
{
	inline static constexpr unsigned int PlyCtSelReq_TypeDefinitionIndex = 39272;

	class PlyCtSelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_bodyData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelReq_TypeDefinitionIndex)->GetStaticField(0x1EEF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelReq_TypeDefinitionIndex)->GetStaticField(0x1EEF8, 2);
		}
		static ::System::Object** StaticGet__map_newBodyData_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelReq_TypeDefinitionIndex)->GetStaticField(0x1EF00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_equipedAppearanceInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelReq_TypeDefinitionIndex)->GetStaticField(0x1EF08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_appearanceAttribCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelReq_TypeDefinitionIndex)->GetStaticField(0x1EF10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* equipedAppearanceInfoList_; // 0x20
		::System::String* name_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* appearanceAttribCfgIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* bodyData_; // 0x38
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* newBodyData_; // 0x40
		::System::UInt64 birthdayTim_; // 0x48
		::System::UInt32 createStep_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlyCtSelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelReq*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlyCtSelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelReq*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CreateStep(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_SET_CREATESTEP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlyCtSelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlyCtSelReq*&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BodyData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_BODYDATA_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_NAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlyCtSelReq* Clone()
		{
			return ((::Proto::PlyCtSelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CreateStep()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_CREATESTEP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BirthdayTim(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_SET_BIRTHDAYTIM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PlyCtSelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelReq*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_EquipedAppearanceInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_EQUIPEDAPPEARANCEINFOLIST_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlyCtSelReq* CreateInstance()
		{
			return ((::Proto::PlyCtSelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AppearanceAttribCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_APPEARANCEATTRIBCFGIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* get_NewBodyData()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_NEWBODYDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlyCtSelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlyCtSelReq*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BirthdayTim()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_GET_BIRTHDAYTIM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlyCtSelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelReq*&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
