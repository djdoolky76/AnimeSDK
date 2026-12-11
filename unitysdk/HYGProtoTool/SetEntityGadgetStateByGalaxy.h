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
namespace HYGProtoTool { class GetSceneStrategy; }
namespace HYGProtoTool { class SetEntityGadgetStateByGalaxyParam; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62B2970)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62B3C10)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62B2F90)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x62B3EC0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B39C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62B2D50)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62B3750)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B34C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_GALAXYPARAMMAP_OFFSET UNITYSDK_OFFSET(0x62B40F0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62B33A0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_WHICHSCENE_OFFSET UNITYSDK_OFFSET(0x62B31C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62B3D70)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B31D0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62B3FD0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B3B30)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B2B70)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62B3760)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B33E0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_SET_WHICHSCENE_OFFSET UNITYSDK_OFFSET(0x62B2D40)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62B3910)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62B27F0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B35E0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62B2B00)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x62B2A30)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62B2A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetEntityGadgetStateByGalaxy_TypeDefinitionIndex = 26409;

	class SetEntityGadgetStateByGalaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetEntityGadgetStateByGalaxy_TypeDefinitionIndex)->GetStaticField(0x11E08, 2);
		}
		static ::System::Object** StaticGet__map_galaxyParamMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetEntityGadgetStateByGalaxy_TypeDefinitionIndex)->GetStaticField(0x11E10, 2);
		}
		::HYGProtoTool::GetSceneStrategy* whichScene_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::SetEntityGadgetStateByGalaxyParam*>* galaxyParamMap_; // 0x28

		::System::Void _ctor(::HYGProtoTool::SetEntityGadgetStateByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetStateByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WhichScene(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_SET_WHICHSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetEntityGadgetStateByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetStateByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::GetSceneStrategy* get_WhichScene()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_WHICHSCENE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SetEntityGadgetStateByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetStateByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::SetEntityGadgetStateByGalaxy* CreateInstance()
		{
			return ((::HYGProtoTool::SetEntityGadgetStateByGalaxy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetEntityGadgetStateByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetStateByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SetEntityGadgetStateByGalaxy* Clone()
		{
			return ((::HYGProtoTool::SetEntityGadgetStateByGalaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::SetEntityGadgetStateByGalaxyParam*>* get_GalaxyParamMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::SetEntityGadgetStateByGalaxyParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_GALAXYPARAMMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetEntityGadgetStateByGalaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetEntityGadgetStateByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::SetEntityGadgetStateByGalaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetStateByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
