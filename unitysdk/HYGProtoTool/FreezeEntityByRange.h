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

#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x698C550)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x698C3E0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x698C110)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x698D570)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x698D090)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x698CF20)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x698D550)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x698BFF0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_ISFREEZECROP_OFFSET UNITYSDK_OFFSET(0x698D750)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x698C990)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x698C300)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_SQUARE_OFFSET UNITYSDK_OFFSET(0x698C980)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x698D280)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x698CC30)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x698CE00)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x698C9D0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x698CAB0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x698C6E0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x698C600)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_ISFREEZECROP_OFFSET UNITYSDK_OFFSET(0x698D560)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x698D740)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_SQUARE_OFFSET UNITYSDK_OFFSET(0x698D1C0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x698D1D0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x698D3D0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x698C310)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x698BFD0)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x698BF10)
#define HYGPROTOTOOL_FREEZEENTITYBYRANGE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x698D080)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FreezeEntityByRange_TypeDefinitionIndex = 32478;

	class FreezeEntityByRange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FreezeEntityByRange_TypeDefinitionIndex)->GetStaticField(0x15E68, 2);
		}
		::Proto::SquareArea* square_; // 0x20
		::System::Boolean isFreezeCrop_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::FreezeEntityByRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FreezeEntityByRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_SCENEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SquareArea* get_Square()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_SQUARE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FreezeEntityByRange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FreezeEntityByRange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::FreezeEntityByRange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FreezeEntityByRange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FreezeEntityByRange* CreateInstance()
		{
			return ((::HYGProtoTool::FreezeEntityByRange*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Square(::Proto::SquareArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_SQUARE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FreezeEntityByRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FreezeEntityByRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::FreezeEntityByRange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FreezeEntityByRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFreezeCrop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_ISFREEZECROP_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FreezeEntityByRange* Clone()
		{
			return ((::HYGProtoTool::FreezeEntityByRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_CLONE_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFreezeCrop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_GET_ISFREEZECROP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FreezeEntityByRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FreezeEntityByRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FREEZEENTITYBYRANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
