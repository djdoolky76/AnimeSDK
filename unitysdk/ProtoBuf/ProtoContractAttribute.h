#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/ImplicitFields.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ASREFERENCEDEFAULT_OFFSET UNITYSDK_OFFSET(0x729CEC0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_DATAMEMBEROFFSET_OFFSET UNITYSDK_OFFSET(0x729CEA0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ENUMPASSTHRUHASVALUE_OFFSET UNITYSDK_OFFSET(0x729C2D0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ENUMPASSTHRU_OFFSET UNITYSDK_OFFSET(0x729CD50)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IGNORELISTHANDLING_OFFSET UNITYSDK_OFFSET(0x729C880)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IMPLICITFIELDS_OFFSET UNITYSDK_OFFSET(0x729C950)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IMPLICITFIRSTTAG_OFFSET UNITYSDK_OFFSET(0x729C7B0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_INFERTAGFROMNAMEHASVALUE_OFFSET UNITYSDK_OFFSET(0x729C9D0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_INFERTAGFROMNAME_OFFSET UNITYSDK_OFFSET(0x729CE00)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ISGROUP_OFFSET UNITYSDK_OFFSET(0x729C4E0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x729C140)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_SKIPCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x729CCA0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_SURROGATE_OFFSET UNITYSDK_OFFSET(0x729C940)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_USEPROTOMEMBERSONLY_OFFSET UNITYSDK_OFFSET(0x729CF70)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_HASFLAG_OFFSET UNITYSDK_OFFSET(0x729C370)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SETFLAG_OFFSET UNITYSDK_OFFSET(0x729C210)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ASREFERENCEDEFAULT_OFFSET UNITYSDK_OFFSET(0x729C420)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_DATAMEMBEROFFSET_OFFSET UNITYSDK_OFFSET(0x729CEB0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ENUMPASSTHRU_OFFSET UNITYSDK_OFFSET(0x729C580)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IGNORELISTHANDLING_OFFSET UNITYSDK_OFFSET(0x729C6F0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IMPLICITFIELDS_OFFSET UNITYSDK_OFFSET(0x729D020)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IMPLICITFIRSTTAG_OFFSET UNITYSDK_OFFSET(0x729C960)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_INFERTAGFROMNAME_OFFSET UNITYSDK_OFFSET(0x729CB30)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ISGROUP_OFFSET UNITYSDK_OFFSET(0x729C7C0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x729C9B0)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_SKIPCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x729C150)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_SURROGATE_OFFSET UNITYSDK_OFFSET(0x729C930)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_USEPROTOMEMBERSONLY_OFFSET UNITYSDK_OFFSET(0x729CA70)
#define PROTOBUF_PROTOCONTRACTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x729C9C0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoContractAttribute_TypeDefinitionIndex = 36868;

	class ProtoContractAttribute : public ::System::Attribute
	{
	public:
		// static const ::System::UInt16 OPTIONS_InferTagFromName = 0x1; // 0x0
		// static const ::System::UInt16 OPTIONS_InferTagFromNameHasValue = 0x2; // 0x0
		// static const ::System::UInt16 OPTIONS_UseProtoMembersOnly = 0x4; // 0x0
		// static const ::System::UInt16 OPTIONS_SkipConstructor = 0x8; // 0x0
		// static const ::System::UInt16 OPTIONS_IgnoreListHandling = 0x10; // 0x0
		// static const ::System::UInt16 OPTIONS_AsReferenceDefault = 0x20; // 0x0
		// static const ::System::UInt16 OPTIONS_EnumPassthru = 0x40; // 0x0
		// static const ::System::UInt16 OPTIONS_EnumPassthruHasValue = 0x80; // 0x0
		// static const ::System::UInt16 OPTIONS_IsGroup = 0x100; // 0x0
		::System::Type* _Surrogate_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18
		::System::Int32 implicitFirstTag; // 0x20
		::System::UInt16 flags; // 0x24
		::System::Byte _padding0[0x2];
		::System::Int32 _DataMemberOffset_k__BackingField; // 0x28
		::ProtoBuf::ImplicitFields _ImplicitFields_k__BackingField; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_SkipConstructor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_SKIPCONSTRUCTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnumPassthruHasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ENUMPASSTHRUHASVALUE_OFFSET))(this);
		}

		::System::Void set_AsReferenceDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ASREFERENCEDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ISGROUP_OFFSET))(this);
		}

		::System::Void set_EnumPassthru(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ENUMPASSTHRU_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreListHandling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IGNORELISTHANDLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasFlag(::System::UInt16 BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_HASFLAG_OFFSET))(this, BD376B44B1454F54);
		}

		::System::Int32 get_ImplicitFirstTag()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IMPLICITFIRSTTAG_OFFSET))(this);
		}

		::System::Void set_IsGroup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_ISGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreListHandling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IGNORELISTHANDLING_OFFSET))(this);
		}

		::System::Void set_Surrogate(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_SURROGATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_Surrogate()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_SURROGATE_OFFSET))(this);
		}

		::ProtoBuf::ImplicitFields get_ImplicitFields()
		{
			return ((::ProtoBuf::ImplicitFields(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_IMPLICITFIELDS_OFFSET))(this);
		}

		::System::Void set_ImplicitFirstTag(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IMPLICITFIRSTTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_InferTagFromNameHasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_INFERTAGFROMNAMEHASVALUE_OFFSET))(this);
		}

		::System::Void set_UseProtoMembersOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_USEPROTOMEMBERSONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InferTagFromName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_INFERTAGFROMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SkipConstructor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_SKIPCONSTRUCTOR_OFFSET))(this);
		}

		::System::Boolean get_EnumPassthru()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ENUMPASSTHRU_OFFSET))(this);
		}

		::System::Boolean get_InferTagFromName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_INFERTAGFROMNAME_OFFSET))(this);
		}

		::System::Int32 get_DataMemberOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_DATAMEMBEROFFSET_OFFSET))(this);
		}

		::System::Void set_DataMemberOffset(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_DATAMEMBEROFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AsReferenceDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_ASREFERENCEDEFAULT_OFFSET))(this);
		}

		::System::Void SetFlag(::System::UInt16 BD376B44B1454F54, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SETFLAG_OFFSET))(this, BD376B44B1454F54, E195662459BB85EA);
		}

		::System::Boolean get_UseProtoMembersOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_GET_USEPROTOMEMBERSONLY_OFFSET))(this);
		}

		::System::Void set_ImplicitFields(::ProtoBuf::ImplicitFields E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::ImplicitFields))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONTRACTATTRIBUTE_SET_IMPLICITFIELDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
