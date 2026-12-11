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
namespace HYGProtoTool { class GetSceneStrategy; }
namespace Proto { class PlaneLocationData; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D18590)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D17E20)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D17920)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CLONE_OFFSET UNITYSDK_OFFSET(0x6D181D0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D188F0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D175D0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D186F0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D180B0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x6D17E10)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x6D18700)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x6D175C0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D19000)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_RANDOMLOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x6D18710)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D192F0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D18720)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D182E0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D18B00)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D19090)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D18CF0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D17FD0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x6D19040)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x6D19480)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x6D18FF0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D18640)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D18410)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D18BE0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D17D40)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6D17BD0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D18400)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityWithRandomLocation_TypeDefinitionIndex = 34362;

	class CreateEntityWithRandomLocation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityWithRandomLocation_TypeDefinitionIndex)->GetStaticField(0x15DC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlaneLocationData*>** StaticGet__repeated_randomLocationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlaneLocationData*>**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityWithRandomLocation_TypeDefinitionIndex)->GetStaticField(0x15DD0, 2);
		}
		::System::String* fileName_; // 0x20
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlaneLocationData*>* randomLocationList_; // 0x30
		::System::Boolean isCreate_; // 0x38

		::System::Void _ctor(::HYGProtoTool::CreateEntityWithRandomLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityWithRandomLocation*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_ISCREATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateEntityWithRandomLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityWithRandomLocation*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_FILENAME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::CreateEntityWithRandomLocation* Clone()
		{
			return ((::HYGProtoTool::CreateEntityWithRandomLocation*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateEntityWithRandomLocation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateEntityWithRandomLocation*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CreateEntityWithRandomLocation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityWithRandomLocation*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlaneLocationData*>* get_RandomLocationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlaneLocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_RANDOMLOCATIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CreateEntityWithRandomLocation* CreateInstance()
		{
			return ((::HYGProtoTool::CreateEntityWithRandomLocation*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateEntityWithRandomLocation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateEntityWithRandomLocation*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_GET_PARSER_OFFSET))();
		}

		::System::Void set_FileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateEntityWithRandomLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityWithRandomLocation*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
