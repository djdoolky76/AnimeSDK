#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63CE9E0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63CE2E0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x63CE440)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x63CE0E0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63CD950)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63CDCF0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63CE430)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63CE800)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_HOUSETYPE_OFFSET UNITYSDK_OFFSET(0x63CE8C0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63CEA90)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63CE580)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63CDEE0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63CDC00)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63CDB20)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63CE8D0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63CDFA0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63CE750)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_SET_HOUSETYPE_OFFSET UNITYSDK_OFFSET(0x63CDF90)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63CEC40)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x63CEAC0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x63CE240)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63CE1F0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x63CDBE0)
#define HYGPROTOTOOL_GETSCENEBYHOUSETYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63CE230)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneByHouseType_TypeDefinitionIndex = 29408;

	class GetSceneByHouseType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneByHouseType_TypeDefinitionIndex)->GetStaticField(0x10F78, 2);
		}
		::Proto::HouseType houseType_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GetSceneByHouseType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::GetSceneByHouseType* CreateInstance()
		{
			return ((::HYGProtoTool::GetSceneByHouseType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::GetSceneByHouseType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::GetSceneByHouseType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HouseType(::Proto::HouseType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_SET_HOUSETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::GetSceneByHouseType* Clone()
		{
			return ((::HYGProtoTool::GetSceneByHouseType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::GetSceneByHouseType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::HouseType get_HouseType()
		{
			return ((::Proto::HouseType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_HOUSETYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GetSceneByHouseType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GetSceneByHouseType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GetSceneByHouseType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYHOUSETYPE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
