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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_GALAXYTASKREWARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x817FD20)
#define PROTO_GALAXYTASKREWARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x817FE60)
#define PROTO_GALAXYTASKREWARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x817FA60)
#define PROTO_GALAXYTASKREWARD_CLONE_OFFSET UNITYSDK_OFFSET(0x817FB00)
#define PROTO_GALAXYTASKREWARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x817FFD0)
#define PROTO_GALAXYTASKREWARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8180180)
#define PROTO_GALAXYTASKREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x8180590)
#define PROTO_GALAXYTASKREWARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81803D0)
#define PROTO_GALAXYTASKREWARD_GET_GALAXYREWARDMAP_OFFSET UNITYSDK_OFFSET(0x81806E0)
#define PROTO_GALAXYTASKREWARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8180350)
#define PROTO_GALAXYTASKREWARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x817FED0)
#define PROTO_GALAXYTASKREWARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x817FD30)
#define PROTO_GALAXYTASKREWARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x817FB90)
#define PROTO_GALAXYTASKREWARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8180130)
#define PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81804E0)
#define PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81802D0)
#define PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8180390)
#define PROTO_GALAXYTASKREWARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81806B0)
#define PROTO_GALAXYTASKREWARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x817FCF0)
#define PROTO_GALAXYTASKREWARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x81805A0)
#define PROTO_GALAXYTASKREWARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x817FF00)
#define PROTO_GALAXYTASKREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x817FC00)

namespace Proto
{
	inline static constexpr unsigned int GalaxyTaskReward_TypeDefinitionIndex = 27974;

	class GalaxyTaskReward : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_galaxyRewardMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalaxyTaskReward_TypeDefinitionIndex)->GetStaticField(0x174F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalaxyTaskReward_TypeDefinitionIndex)->GetStaticField(0x17500, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* galaxyRewardMap_; // 0x20

		::System::Void _ctor(::Proto::GalaxyTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyTaskReward*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GalaxyTaskReward* Clone()
		{
			return ((::Proto::GalaxyTaskReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GalaxyTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyTaskReward*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GalaxyTaskReward* CreateInstance()
		{
			return ((::Proto::GalaxyTaskReward*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalaxyTaskReward*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalaxyTaskReward*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GalaxyTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyTaskReward*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GalaxyTaskReward*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyTaskReward*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GalaxyTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalaxyTaskReward*))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_GalaxyRewardMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYTASKREWARD_GET_GALAXYREWARDMAP_OFFSET))(this);
		}
	};
}
