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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEUGCENTITYOPERATIONS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7516DD0)
#define PROTO_SCENEUGCENTITYOPERATIONS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7517770)
#define PROTO_SCENEUGCENTITYOPERATIONS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7516DE0)
#define PROTO_SCENEUGCENTITYOPERATIONS_CLONE_OFFSET UNITYSDK_OFFSET(0x7516C00)
#define PROTO_SCENEUGCENTITYOPERATIONS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7517590)
#define PROTO_SCENEUGCENTITYOPERATIONS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7516850)
#define PROTO_SCENEUGCENTITYOPERATIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7517480)
#define PROTO_SCENEUGCENTITYOPERATIONS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7517130)
#define PROTO_SCENEUGCENTITYOPERATIONS_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x7516FF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7517550)
#define PROTO_SCENEUGCENTITYOPERATIONS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75178A0)
#define PROTO_SCENEUGCENTITYOPERATIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7517000)
#define PROTO_SCENEUGCENTITYOPERATIONS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75167E0)
#define PROTO_SCENEUGCENTITYOPERATIONS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7517720)
#define PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7516F30)
#define PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7517490)
#define PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7517510)
#define PROTO_SCENEUGCENTITYOPERATIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7517450)
#define PROTO_SCENEUGCENTITYOPERATIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7517870)
#define PROTO_SCENEUGCENTITYOPERATIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7517320)
#define PROTO_SCENEUGCENTITYOPERATIONS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7516C90)
#define PROTO_SCENEUGCENTITYOPERATIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x7517250)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_TypeDefinitionIndex = 37927;

	class SceneUgcEntityOperations : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_TypeDefinitionIndex)->GetStaticField(0x192F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_TypeDefinitionIndex)->GetStaticField(0x192F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* operationList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneUgcEntityOperations* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneUgcEntityOperations*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneUgcEntityOperations* Clone()
		{
			return ((::Proto::SceneUgcEntityOperations*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneUgcEntityOperations* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcEntityOperations*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_GET_PARSER_OFFSET))();
		}

		static ::Proto::SceneUgcEntityOperations* CreateInstance()
		{
			return ((::Proto::SceneUgcEntityOperations*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcEntityOperations*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcEntityOperations*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcEntityOperations* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcEntityOperations* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
