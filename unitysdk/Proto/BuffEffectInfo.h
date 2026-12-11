#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BuffEffectInfo_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuffEffectAddBuffOnStackCountChanged; }
namespace Proto { class BuffEffectConsumeStackOnEffectTriggered; }
namespace Proto { class BuffEffectEnforcedChoppingTree; }
namespace Proto { class BuffEffectEnforcedMining; }
namespace Proto { class BuffEffectExhaustiveDrop; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_BUFFEFFECTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CEE960)
#define PROTO_BUFFEFFECTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CEE500)
#define PROTO_BUFFEFFECTINFO_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7CEDFB0)
#define PROTO_BUFFEFFECTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CEE290)
#define PROTO_BUFFEFFECTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7CEDC40)
#define PROTO_BUFFEFFECTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CEE970)
#define PROTO_BUFFEFFECTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CEE100)
#define PROTO_BUFFEFFECTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CEE920)
#define PROTO_BUFFEFFECTINFO_GET_ADDBUFFONSTACKCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x7CEE490)
#define PROTO_BUFFEFFECTINFO_GET_CONSUMESTACKONEFFECTTRIGGERED_OFFSET UNITYSDK_OFFSET(0x7CEDF70)
#define PROTO_BUFFEFFECTINFO_GET_COUNTS_OFFSET UNITYSDK_OFFSET(0x7CEE7E0)
#define PROTO_BUFFEFFECTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CEDE90)
#define PROTO_BUFFEFFECTINFO_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7CEEF50)
#define PROTO_BUFFEFFECTINFO_GET_EFORCEDMINING_OFFSET UNITYSDK_OFFSET(0x7CEE3F0)
#define PROTO_BUFFEFFECTINFO_GET_ENFORCEDCHOPPINGTREE_OFFSET UNITYSDK_OFFSET(0x7CEE0A0)
#define PROTO_BUFFEFFECTINFO_GET_EXHAUSTIVEDROP_OFFSET UNITYSDK_OFFSET(0x7CEE430)
#define PROTO_BUFFEFFECTINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CEDFC0)
#define PROTO_BUFFEFFECTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CEEA20)
#define PROTO_BUFFEFFECTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CEF310)
#define PROTO_BUFFEFFECTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CEE7F0)
#define PROTO_BUFFEFFECTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CEDC90)
#define PROTO_BUFFEFFECTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CEE9E0)
#define PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CEEA50)
#define PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CEEF60)
#define PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CEE4D0)
#define PROTO_BUFFEFFECTINFO_SET_ADDBUFFONSTACKCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x7CEE0E0)
#define PROTO_BUFFEFFECTINFO_SET_CONSUMESTACKONEFFECTTRIGGERED_OFFSET UNITYSDK_OFFSET(0x7CEDF50)
#define PROTO_BUFFEFFECTINFO_SET_COUNTS_OFFSET UNITYSDK_OFFSET(0x7CEDFD0)
#define PROTO_BUFFEFFECTINFO_SET_EFORCEDMINING_OFFSET UNITYSDK_OFFSET(0x7CEE080)
#define PROTO_BUFFEFFECTINFO_SET_ENFORCEDCHOPPINGTREE_OFFSET UNITYSDK_OFFSET(0x7CEE3D0)
#define PROTO_BUFFEFFECTINFO_SET_EXHAUSTIVEDROP_OFFSET UNITYSDK_OFFSET(0x7CEE470)
#define PROTO_BUFFEFFECTINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x7CEEF40)
#define PROTO_BUFFEFFECTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CEE7B0)
#define PROTO_BUFFEFFECTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CEE930)
#define PROTO_BUFFEFFECTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CEDFE0)
#define PROTO_BUFFEFFECTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CEE790)
#define PROTO_BUFFEFFECTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7CEDCE0)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectInfo_TypeDefinitionIndex = 38751;

	class BuffEffectInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectInfo_TypeDefinitionIndex)->GetStaticField(0x11F18, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::BuffEffectInfo_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 id_; // 0x2C
		::System::UInt32 counts_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::BuffEffectInfo* Clone()
		{
			return ((::Proto::BuffEffectInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ConsumeStackOnEffectTriggered(::Proto::BuffEffectConsumeStackOnEffectTriggered* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_CONSUMESTACKONEFFECTTRIGGERED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BuffEffectConsumeStackOnEffectTriggered* get_ConsumeStackOnEffectTriggered()
		{
			return ((::Proto::BuffEffectConsumeStackOnEffectTriggered*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_CONSUMESTACKONEFFECTTRIGGERED_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_CLEARDETAIL_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_ID_OFFSET))(this);
		}

		::System::Void set_Counts(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_COUNTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EforcedMining(::Proto::BuffEffectEnforcedMining* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_EFORCEDMINING_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BuffEffectEnforcedChoppingTree* get_EnforcedChoppingTree()
		{
			return ((::Proto::BuffEffectEnforcedChoppingTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_ENFORCEDCHOPPINGTREE_OFFSET))(this);
		}

		::System::Void set_AddBuffOnStackCountChanged(::Proto::BuffEffectAddBuffOnStackCountChanged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectAddBuffOnStackCountChanged*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_ADDBUFFONSTACKCOUNTCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Counts()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_COUNTS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BuffEffectAddBuffOnStackCountChanged* get_AddBuffOnStackCountChanged()
		{
			return ((::Proto::BuffEffectAddBuffOnStackCountChanged*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_ADDBUFFONSTACKCOUNTCHANGED_OFFSET))(this);
		}

		static ::Proto::BuffEffectInfo* CreateInstance()
		{
			return ((::Proto::BuffEffectInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_ExhaustiveDrop(::Proto::BuffEffectExhaustiveDrop* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_EXHAUSTIVEDROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnforcedChoppingTree(::Proto::BuffEffectEnforcedChoppingTree* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_SET_ENFORCEDCHOPPINGTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BuffEffectInfo_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::BuffEffectInfo_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::BuffEffectExhaustiveDrop* get_ExhaustiveDrop()
		{
			return ((::Proto::BuffEffectExhaustiveDrop*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_EXHAUSTIVEDROP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BuffEffectEnforcedMining* get_EforcedMining()
		{
			return ((::Proto::BuffEffectEnforcedMining*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_GET_EFORCEDMINING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffEffectInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffEffectInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BuffEffectInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
