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
namespace Proto { class NpcShowStateData; }
namespace Proto { class StateData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_OBJSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80AF840)
#define PROTO_OBJSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80AFDF0)
#define PROTO_OBJSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x80AEFD0)
#define PROTO_OBJSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x80AFA40)
#define PROTO_OBJSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80AED10)
#define PROTO_OBJSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80AF220)
#define PROTO_OBJSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AEE90)
#define PROTO_OBJSTATE_GET_CONID_OFFSET UNITYSDK_OFFSET(0x80AF600)
#define PROTO_OBJSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AF100)
#define PROTO_OBJSTATE_GET_NPCSHOWSTATEMAP_OFFSET UNITYSDK_OFFSET(0x80AFB80)
#define PROTO_OBJSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80AFBA0)
#define PROTO_OBJSTATE_GET_STATEMAP_OFFSET UNITYSDK_OFFSET(0x80AED00)
#define PROTO_OBJSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80AF780)
#define PROTO_OBJSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AEEA0)
#define PROTO_OBJSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80AFAD0)
#define PROTO_OBJSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80AEDB0)
#define PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AF8E0)
#define PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80AF610)
#define PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AFB40)
#define PROTO_OBJSTATE_SET_CONID_OFFSET UNITYSDK_OFFSET(0x80AFB90)
#define PROTO_OBJSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80AFA10)
#define PROTO_OBJSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x80AF810)
#define PROTO_OBJSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x80AFBE0)
#define PROTO_OBJSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80AEE00)
#define PROTO_OBJSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x80AF850)

namespace Proto
{
	inline static constexpr unsigned int ObjState_TypeDefinitionIndex = 40639;

	class ObjState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_npcShowStateMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjState_TypeDefinitionIndex)->GetStaticField(0x1E728, 2);
		}
		static ::System::Object** StaticGet__map_stateMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjState_TypeDefinitionIndex)->GetStaticField(0x1E730, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ObjState_TypeDefinitionIndex)->GetStaticField(0x1E738, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::Proto::NpcShowStateData*>* npcShowStateMap_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::StateData*>* stateMap_; // 0x28
		::System::UInt32 conID_; // 0x30

		::System::Void _ctor(::Proto::ObjState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ObjState*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OBJSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::StateData*>* get_StateMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::StateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_GET_STATEMAP_OFFSET))(this);
		}

		static ::Proto::ObjState* CreateInstance()
		{
			return ((::Proto::ObjState*(*)())((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ObjState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ObjState*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ObjState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ObjState*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ObjState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ObjState*&))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_GET_CONID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ObjState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ObjState*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_TOSTRING_OFFSET))(this);
		}

		::Proto::ObjState* Clone()
		{
			return ((::Proto::ObjState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::Proto::NpcShowStateData*>* get_NpcShowStateMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::Int64, ::Proto::NpcShowStateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_GET_NPCSHOWSTATEMAP_OFFSET))(this);
		}

		::System::Void set_ConID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_SET_CONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ObjState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ObjState*&))((::PBYTE)hIl2Cpp + PROTO_OBJSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
