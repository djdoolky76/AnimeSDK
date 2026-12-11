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
namespace Proto { class SceneCreatureTankInstance; }
namespace System { class String; }

#define PROTO_SCENECREATURETANKCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D867A0)
#define PROTO_SCENECREATURETANKCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D86B10)
#define PROTO_SCENECREATURETANKCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D860A0)
#define PROTO_SCENECREATURETANKCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D86AA0)
#define PROTO_SCENECREATURETANKCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D86570)
#define PROTO_SCENECREATURETANKCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D85BC0)
#define PROTO_SCENECREATURETANKCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D861F0)
#define PROTO_SCENECREATURETANKCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D86400)
#define PROTO_SCENECREATURETANKCOMPDATA_GET_INSTANCELIST_OFFSET UNITYSDK_OFFSET(0x6D86950)
#define PROTO_SCENECREATURETANKCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D86920)
#define PROTO_SCENECREATURETANKCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D86200)
#define PROTO_SCENECREATURETANKCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D85F70)
#define PROTO_SCENECREATURETANKCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D85B50)
#define PROTO_SCENECREATURETANKCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D86520)
#define PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D86960)
#define PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D86A20)
#define PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D863D0)
#define PROTO_SCENECREATURETANKCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D86270)
#define PROTO_SCENECREATURETANKCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D867B0)
#define PROTO_SCENECREATURETANKCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D862A0)
#define PROTO_SCENECREATURETANKCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D866D0)
#define PROTO_SCENECREATURETANKCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D867E0)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureTankCompData_TypeDefinitionIndex = 26809;

	class SceneCreatureTankCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureTankCompData_TypeDefinitionIndex)->GetStaticField(0x19958, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneCreatureTankInstance*>** StaticGet__repeated_instanceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneCreatureTankInstance*>**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureTankCompData_TypeDefinitionIndex)->GetStaticField(0x19960, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneCreatureTankInstance*>* instanceList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneCreatureTankCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneCreatureTankCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneCreatureTankCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCreatureTankCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneCreatureTankCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCreatureTankCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCreatureTankCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCreatureTankCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SceneCreatureTankCompData* CreateInstance()
		{
			return ((::Proto::SceneCreatureTankCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneCreatureTankInstance*>* get_InstanceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneCreatureTankInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_GET_INSTANCELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneCreatureTankCompData* Clone()
		{
			return ((::Proto::SceneCreatureTankCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
