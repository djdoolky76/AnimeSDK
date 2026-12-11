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
namespace HYGProtoTool { class LockEntityByGalaxyParam; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E760D0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E76DD0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E75DA0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E76BE0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E76680)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E75B70)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E76B90)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E768B0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_GALAXYPARAMMAP_OFFSET UNITYSDK_OFFSET(0x6E76590)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E763B0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E76BA0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E763C0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E76180)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E76290)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E765A0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E76EF0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E769D0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E76CF0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E768A0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E767F0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E75F50)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E758D0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E75B00)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E75A40)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E758C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int LockEntityByGalaxy_TypeDefinitionIndex = 34890;

	class LockEntityByGalaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LockEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15E98, 2);
		}
		static ::System::Object** StaticGet__map_galaxyParamMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LockEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15EA0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::LockEntityByGalaxyParam*>* galaxyParamMap_; // 0x20
		::System::Boolean isLock_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::LockEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_1_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::LockEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::LockEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::LockEntityByGalaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_ISLOCK_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::LockEntityByGalaxyParam*>* get_GalaxyParamMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::LockEntityByGalaxyParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_GALAXYPARAMMAP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::LockEntityByGalaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::LockEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::LockEntityByGalaxy* CreateInstance()
		{
			return ((::HYGProtoTool::LockEntityByGalaxy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsLock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_SET_ISLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::LockEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::LockEntityByGalaxy* Clone()
		{
			return ((::HYGProtoTool::LockEntityByGalaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
