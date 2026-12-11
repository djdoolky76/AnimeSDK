#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/MetaType_AttributeFamily.h"
#include "unitysdk/ProtoBuf/Meta/ProtoSyntax.h"
#include "unitysdk/ProtoBuf/Meta/RuntimeTypeModel_CommonImports.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/ProtoBuf/ImplicitFields.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoMemberAttribute; }
namespace ProtoBuf::Meta { class AttributeMap; }
namespace ProtoBuf::Meta { class BasicList; }
namespace ProtoBuf::Meta { class CallbackSet; }
namespace ProtoBuf::Meta { class RuntimeTypeModel; }
namespace ProtoBuf::Meta { class SubType; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Meta { class ValueMember; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace ProtoBuf::Serializers { class IProtoTypeSerializer; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Text { class StringBuilder; }

#define PROTOBUF_META_METATYPE_ADDFIELD_1_OFFSET UNITYSDK_OFFSET(0x6418D20)
#define PROTOBUF_META_METATYPE_ADDFIELD_2_OFFSET UNITYSDK_OFFSET(0x641E0B0)
#define PROTOBUF_META_METATYPE_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x6418C30)
#define PROTOBUF_META_METATYPE_ADDOPTION_OFFSET UNITYSDK_OFFSET(0x6416650)
#define PROTOBUF_META_METATYPE_ADDSUBTYPE_1_OFFSET UNITYSDK_OFFSET(0x640E1A0)
#define PROTOBUF_META_METATYPE_ADDSUBTYPE_OFFSET UNITYSDK_OFFSET(0x640E0E0)
#define PROTOBUF_META_METATYPE_ADD_1_OFFSET UNITYSDK_OFFSET(0x641DE00)
#define PROTOBUF_META_METATYPE_ADD_2_OFFSET UNITYSDK_OFFSET(0x641DEF0)
#define PROTOBUF_META_METATYPE_ADD_3_OFFSET UNITYSDK_OFFSET(0x641C190)
#define PROTOBUF_META_METATYPE_ADD_4_OFFSET UNITYSDK_OFFSET(0x641D440)
#define PROTOBUF_META_METATYPE_ADD_5_OFFSET UNITYSDK_OFFSET(0x641E270)
#define PROTOBUF_META_METATYPE_ADD_OFFSET UNITYSDK_OFFSET(0x641BD60)
#define PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOURIMPL_OFFSET UNITYSDK_OFFSET(0x6419500)
#define PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_1_OFFSET UNITYSDK_OFFSET(0x641C870)
#define PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_ADDMEMBERS_OFFSET UNITYSDK_OFFSET(0x6417A40)
#define PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x64193E0)
#define PROTOBUF_META_METATYPE_APPLYFIELDOFFSET_OFFSET UNITYSDK_OFFSET(0x64184A0)
#define PROTOBUF_META_METATYPE_ASSERTVALIDFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x6418980)
#define PROTOBUF_META_METATYPE_BUILDSERIALIZER_OFFSET UNITYSDK_OFFSET(0x640EE60)
#define PROTOBUF_META_METATYPE_CANPACK_OFFSET UNITYSDK_OFFSET(0x6416760)
#define PROTOBUF_META_METATYPE_CHECKFORCALLBACK_OFFSET UNITYSDK_OFFSET(0x6418180)
#define PROTOBUF_META_METATYPE_CLOSEOPTION_OFFSET UNITYSDK_OFFSET(0x6411780)
#define PROTOBUF_META_METATYPE_COALESCE_OFFSET UNITYSDK_OFFSET(0x641D5F0)
#define PROTOBUF_META_METATYPE_GETALLGENERICARGUMENTS_1_OFFSET UNITYSDK_OFFSET(0x6417650)
#define PROTOBUF_META_METATYPE_GETALLGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x6417590)
#define PROTOBUF_META_METATYPE_GETASREFERENCEDEFAULT_OFFSET UNITYSDK_OFFSET(0x6417D40)
#define PROTOBUF_META_METATYPE_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x6411560)
#define PROTOBUF_META_METATYPE_GETBASETYPE_OFFSET UNITYSDK_OFFSET(0x641C260)
#define PROTOBUF_META_METATYPE_GETCONTRACTFAMILY_OFFSET UNITYSDK_OFFSET(0x641C330)
#define PROTOBUF_META_METATYPE_GETDATAFORMAT_OFFSET UNITYSDK_OFFSET(0x6413660)
#define PROTOBUF_META_METATYPE_GETENUMMAP_OFFSET UNITYSDK_OFFSET(0x640FDE0)
#define PROTOBUF_META_METATYPE_GETFIELDBOOLEAN_1_OFFSET UNITYSDK_OFFSET(0x640E860)
#define PROTOBUF_META_METATYPE_GETFIELDBOOLEAN_OFFSET UNITYSDK_OFFSET(0x640E780)
#define PROTOBUF_META_METATYPE_GETFIELDNAME_OFFSET UNITYSDK_OFFSET(0x6411860)
#define PROTOBUF_META_METATYPE_GETFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x64134D0)
#define PROTOBUF_META_METATYPE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x641DB90)
#define PROTOBUF_META_METATYPE_GETIGNORE_OFFSET UNITYSDK_OFFSET(0x64133E0)
#define PROTOBUF_META_METATYPE_GETKEY_OFFSET UNITYSDK_OFFSET(0x6418090)
#define PROTOBUF_META_METATYPE_GETNEXTFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x641BFB0)
#define PROTOBUF_META_METATYPE_GETROOTTYPE_OFFSET UNITYSDK_OFFSET(0x641D9D0)
#define PROTOBUF_META_METATYPE_GETSCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x6416140)
#define PROTOBUF_META_METATYPE_GETSUBTYPES_OFFSET UNITYSDK_OFFSET(0x6418A50)
#define PROTOBUF_META_METATYPE_GETSURROGATEORBASEORSELF_OFFSET UNITYSDK_OFFSET(0x6417740)
#define PROTOBUF_META_METATYPE_GETSURROGATEORSELF_OFFSET UNITYSDK_OFFSET(0x641BA40)
#define PROTOBUF_META_METATYPE_GET_ASREFERENCEDEFAULT_OFFSET UNITYSDK_OFFSET(0x641D920)
#define PROTOBUF_META_METATYPE_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x640EE30)
#define PROTOBUF_META_METATYPE_GET_CALLBACKS_OFFSET UNITYSDK_OFFSET(0x6411130)
#define PROTOBUF_META_METATYPE_GET_CONSTRUCTTYPE_OFFSET UNITYSDK_OFFSET(0x6411A20)
#define PROTOBUF_META_METATYPE_GET_ENUMPASSTHRU_OFFSET UNITYSDK_OFFSET(0x64165A0)
#define PROTOBUF_META_METATYPE_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x6418170)
#define PROTOBUF_META_METATYPE_GET_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x6411100)
#define PROTOBUF_META_METATYPE_GET_HASSUBTYPES_OFFSET UNITYSDK_OFFSET(0x641E180)
#define PROTOBUF_META_METATYPE_GET_IGNORELISTHANDLING_OFFSET UNITYSDK_OFFSET(0x64100C0)
#define PROTOBUF_META_METATYPE_GET_INCLUDESERIALIZERMETHOD_OFFSET UNITYSDK_OFFSET(0x6411260)
#define PROTOBUF_META_METATYPE_GET_ISAUTOTUPLE_OFFSET UNITYSDK_OFFSET(0x6410870)
#define PROTOBUF_META_METATYPE_GET_ISGROUP_OFFSET UNITYSDK_OFFSET(0x64138A0)
#define PROTOBUF_META_METATYPE_GET_ISLIST_OFFSET UNITYSDK_OFFSET(0x6415F70)
#define PROTOBUF_META_METATYPE_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x6413B40)
#define PROTOBUF_META_METATYPE_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x64178B0)
#define PROTOBUF_META_METATYPE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6411980)
#define PROTOBUF_META_METATYPE_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x641BA30)
#define PROTOBUF_META_METATYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6411CC0)
#define PROTOBUF_META_METATYPE_GET_PENDING_OFFSET UNITYSDK_OFFSET(0x6417990)
#define PROTOBUF_META_METATYPE_GET_SERIALIZER_OFFSET UNITYSDK_OFFSET(0x6410680)
#define PROTOBUF_META_METATYPE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6418160)
#define PROTOBUF_META_METATYPE_GET_USECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x64111B0)
#define PROTOBUF_META_METATYPE_HASFAMILY_OFFSET UNITYSDK_OFFSET(0x64137F0)
#define PROTOBUF_META_METATYPE_HASFLAG_OFFSET UNITYSDK_OFFSET(0x6411310)
#define PROTOBUF_META_METATYPE_INBUILTTYPE_OFFSET UNITYSDK_OFFSET(0x640EA20)
#define PROTOBUF_META_METATYPE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x6419290)
#define PROTOBUF_META_METATYPE_ISIMPLICITDEFAULT_OFFSET UNITYSDK_OFFSET(0x6416830)
#define PROTOBUF_META_METATYPE_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x641E1D0)
#define PROTOBUF_META_METATYPE_ISVALIDSUBTYPE_OFFSET UNITYSDK_OFFSET(0x640ED60)
#define PROTOBUF_META_METATYPE_NEWLINE_OFFSET UNITYSDK_OFFSET(0x6416060)
#define PROTOBUF_META_METATYPE_NORMALIZEPROTOMEMBER_OFFSET UNITYSDK_OFFSET(0x6411CD0)
#define PROTOBUF_META_METATYPE_PROTOBUF_SERIALIZERS_ISERIALIZERPROXY_GET_SERIALIZER_OFFSET UNITYSDK_OFFSET(0x641D6F0)
#define PROTOBUF_META_METATYPE_RESOLVELISTTYPES_OFFSET UNITYSDK_OFFSET(0x6410170)
#define PROTOBUF_META_METATYPE_RESOLVEMETHOD_OFFSET UNITYSDK_OFFSET(0x6411A30)
#define PROTOBUF_META_METATYPE_RESOLVETUPLECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x6410920)
#define PROTOBUF_META_METATYPE_SETBASETYPE_OFFSET UNITYSDK_OFFSET(0x64113D0)
#define PROTOBUF_META_METATYPE_SETCALLBACKS_1_OFFSET UNITYSDK_OFFSET(0x6413B70)
#define PROTOBUF_META_METATYPE_SETCALLBACKS_OFFSET UNITYSDK_OFFSET(0x6413950)
#define PROTOBUF_META_METATYPE_SETFACTORY_1_OFFSET UNITYSDK_OFFSET(0x641D850)
#define PROTOBUF_META_METATYPE_SETFACTORY_OFFSET UNITYSDK_OFFSET(0x641D790)
#define PROTOBUF_META_METATYPE_SETFLAG_OFFSET UNITYSDK_OFFSET(0x640EBB0)
#define PROTOBUF_META_METATYPE_SETSURROGATE_OFFSET UNITYSDK_OFFSET(0x6411B60)
#define PROTOBUF_META_METATYPE_SET_ASREFERENCEDEFAULT_OFFSET UNITYSDK_OFFSET(0x6418C20)
#define PROTOBUF_META_METATYPE_SET_CONSTRUCTTYPE_OFFSET UNITYSDK_OFFSET(0x640E650)
#define PROTOBUF_META_METATYPE_SET_ENUMPASSTHRU_OFFSET UNITYSDK_OFFSET(0x641BD50)
#define PROTOBUF_META_METATYPE_SET_IGNORELISTHANDLING_OFFSET UNITYSDK_OFFSET(0x64193D0)
#define PROTOBUF_META_METATYPE_SET_INCLUDESERIALIZERMETHOD_OFFSET UNITYSDK_OFFSET(0x640EB90)
#define PROTOBUF_META_METATYPE_SET_ISGROUP_OFFSET UNITYSDK_OFFSET(0x64113C0)
#define PROTOBUF_META_METATYPE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x641C850)
#define PROTOBUF_META_METATYPE_SET_PENDING_OFFSET UNITYSDK_OFFSET(0x641DFD0)
#define PROTOBUF_META_METATYPE_SET_USECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x641C830)
#define PROTOBUF_META_METATYPE_THROWIFFROZEN_OFFSET UNITYSDK_OFFSET(0x640E670)
#define PROTOBUF_META_METATYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x641DD40)
#define PROTOBUF_META_METATYPE_WRITESCHEMA_OFFSET UNITYSDK_OFFSET(0x6413DF0)
#define PROTOBUF_META_METATYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x640EE40)
#define PROTOBUF_META_METATYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x641BB80)
#define PROTOBUF_META_METATYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x641E0A0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int MetaType_TypeDefinitionIndex = 29578;

	class MetaType : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_ienumerable()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(MetaType_TypeDefinitionIndex)->GetStaticField(0x142C8, 2);
		}
		// static const ::System::UInt16 OPTIONS_Pending = 0x1; // 0x0
		// static const ::System::UInt16 OPTIONS_EnumPassThru = 0x2; // 0x0
		// static const ::System::UInt16 OPTIONS_Frozen = 0x4; // 0x0
		// static const ::System::UInt16 OPTIONS_PrivateOnApi = 0x8; // 0x0
		// static const ::System::UInt16 OPTIONS_SkipConstructor = 0x10; // 0x0
		// static const ::System::UInt16 OPTIONS_AsReferenceDefault = 0x20; // 0x0
		// static const ::System::UInt16 OPTIONS_AutoTuple = 0x40; // 0x0
		// static const ::System::UInt16 OPTIONS_IgnoreListHandling = 0x80; // 0x0
		// static const ::System::UInt16 OPTIONS_IsGroup = 0x100; // 0x0
		::ProtoBuf::Meta::RuntimeTypeModel* model; // 0x10
		::System::Type* type; // 0x18
		::System::String* name; // 0x20
		::ProtoBuf::Meta::BasicList* subTypes; // 0x28
		::System::Reflection::MethodInfo* factory; // 0x30
		::ProtoBuf::Serializers::IProtoTypeSerializer* serializer; // 0x38
		::ProtoBuf::Meta::BasicList* fields; // 0x40
		::ProtoBuf::Meta::MetaType* baseType; // 0x48
		::System::Type* constructType; // 0x50
		::System::Type* surrogate; // 0x58
		::ProtoBuf::Meta::CallbackSet* callbacks; // 0x60
		::System::UInt16 flags; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::System::Reflection::MethodInfo* B10EB17492707616)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Type*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__CTOR_OFFSET))(this, A73E239376206370, F001312809ED3B48, B10EB17492707616);
		}

		::ProtoBuf::Meta::MetaType* AddSubType(::System::Int32 F60D58D966CF3DC5, ::System::Type* EB9A73C68ED591B3)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDSUBTYPE_OFFSET))(this, F60D58D966CF3DC5, EB9A73C68ED591B3);
		}

		::System::Void set_ConstructType(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_CONSTRUCTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void GetFieldBoolean(::System::Boolean& E195662459BB85EA, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Boolean&, ::ProtoBuf::Meta::AttributeMap*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETFIELDBOOLEAN_OFFSET))(E195662459BB85EA, A93B0BF83F2872AB, B397E558C3C05361);
		}

		static ::System::Exception* InbuiltType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Exception*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_INBUILTTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_IncludeSerializerMethod(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_INCLUDESERIALIZERMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsValidSubType(::System::Type* E465EE11F395F753)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ISVALIDSUBTYPE_OFFSET))(this, E465EE11F395F753);
		}

		::ProtoBuf::Meta::MetaType* get_BaseType()
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_BASETYPE_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoTypeSerializer* BuildSerializer()
		{
			return ((::ProtoBuf::Serializers::IProtoTypeSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_BUILDSERIALIZER_OFFSET))(this);
		}

		::System::Boolean get_IncludeSerializerMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_INCLUDESERIALIZERMETHOD_OFFSET))(this);
		}

		::System::Void set_IsGroup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_ISGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetBaseType(::ProtoBuf::Meta::MetaType* A98BEC6EE073D302)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETBASETYPE_OFFSET))(this, A98BEC6EE073D302);
		}

		static ::ProtoBuf::Meta::AttributeMap* GetAttribute(::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* BF0920359D3C49E0, ::System::String* AE43D735CB25A237)
		{
			return ((::ProtoBuf::Meta::AttributeMap*(*)(::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETATTRIBUTE_OFFSET))(BF0920359D3C49E0, AE43D735CB25A237);
		}

		static ::System::Text::StringBuilder* CloseOption(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::Boolean& A300AE1D89538238)
		{
			return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean&))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_CLOSEOPTION_OFFSET))(FFBFD5E0390522F2, A300AE1D89538238);
		}

		static ::System::Void GetFieldName(::System::String*& E72BDBB74FF9E4A2, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::String*&, ::ProtoBuf::Meta::AttributeMap*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETFIELDNAME_OFFSET))(E72BDBB74FF9E4A2, A93B0BF83F2872AB, B397E558C3C05361);
		}

		::ProtoBuf::Meta::ValueMember* get_Item(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ITEM_OFFSET))(this, F60D58D966CF3DC5);
		}

		::System::Type* get_ConstructType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_CONSTRUCTTYPE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* ResolveMethod(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F8485DE5DDA91C0A)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_RESOLVEMETHOD_OFFSET))(this, E72BDBB74FF9E4A2, F8485DE5DDA91C0A);
		}

		::System::Void SetSurrogate(::System::Type* FDE612757D9F8E61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETSURROGATE_OFFSET))(this, FDE612757D9F8E61);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_NAME_OFFSET))(this);
		}

		static ::ProtoBuf::ProtoMemberAttribute* NormalizeProtoMember(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::ProtoBuf::Meta::MetaType_AttributeFamily A58DA45D038F01F4, ::System::Boolean A5234EC1642F4A0A, ::System::Boolean EED6ED79AE471D29, ::ProtoBuf::Meta::BasicList* A0A7D7C4A03A0BA9, ::System::Int32 F663DE172842BB01, ::System::Boolean AF692100E05D94F7, ::System::Boolean& B65C9FCB3726DBD6, ::System::Reflection::MemberInfo* B07216C6696CF7CD)
		{
			return ((::ProtoBuf::ProtoMemberAttribute*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MemberInfo*, ::ProtoBuf::Meta::MetaType_AttributeFamily, ::System::Boolean, ::System::Boolean, ::ProtoBuf::Meta::BasicList*, ::System::Int32, ::System::Boolean, ::System::Boolean&, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_NORMALIZEPROTOMEMBER_OFFSET))(A73E239376206370, E5FB7B2459A7C620, A58DA45D038F01F4, A5234EC1642F4A0A, EED6ED79AE471D29, A0A7D7C4A03A0BA9, F663DE172842BB01, AF692100E05D94F7, B65C9FCB3726DBD6, B07216C6696CF7CD);
		}

		::System::Boolean get_IsGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ISGROUP_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* SetCallbacks(::System::Reflection::MethodInfo* F050B7F6465B26A5, ::System::Reflection::MethodInfo* A7A29B75BE9C2C9F, ::System::Reflection::MethodInfo* FFA201DAE36213FB, ::System::Reflection::MethodInfo* E558C79A181AF7B1)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETCALLBACKS_OFFSET))(this, F050B7F6465B26A5, A7A29B75BE9C2C9F, FFA201DAE36213FB, E558C79A181AF7B1);
		}

		::System::Boolean get_IsValueType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ISVALUETYPE_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* SetCallbacks_1(::System::String* F050B7F6465B26A5, ::System::String* A7A29B75BE9C2C9F, ::System::String* FFA201DAE36213FB, ::System::String* E558C79A181AF7B1)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETCALLBACKS_1_OFFSET))(this, F050B7F6465B26A5, A7A29B75BE9C2C9F, FFA201DAE36213FB, E558C79A181AF7B1);
		}

		::System::Void WriteSchema(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::Int32 F26CB44AD279BE77, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports& EE0E9B3E479FDF93, ::ProtoBuf::Meta::ProtoSyntax B1EE023E1CDB69F6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports&, ::ProtoBuf::Meta::ProtoSyntax))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_WRITESCHEMA_OFFSET))(this, FFBFD5E0390522F2, F26CB44AD279BE77, EE0E9B3E479FDF93, B1EE023E1CDB69F6);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Type*>* GetAllGenericArguments()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETALLGENERICARGUMENTS_OFFSET))(this);
		}

		static ::System::Void ResolveListTypes(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::System::Type*& ECF8505B415F057D, ::System::Type*& F2C49F3BACA11181)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*&, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_RESOLVELISTTYPES_OFFSET))(A73E239376206370, F001312809ED3B48, ECF8505B415F057D, F2C49F3BACA11181);
		}

		::ProtoBuf::Meta::MetaType* GetSurrogateOrBaseOrSelf(::System::Boolean F1D54208165AF8DA)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETSURROGATEORBASEORSELF_OFFSET))(this, F1D54208165AF8DA);
		}

		::ProtoBuf::Meta::ValueMember* get_Item_1(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ITEM_1_OFFSET))(this, E5FB7B2459A7C620);
		}

		::ProtoBuf::Meta::MetaType* AddSubType_1(::System::Int32 F60D58D966CF3DC5, ::System::Type* EB9A73C68ED591B3, ::ProtoBuf::DataFormat F08F20966A501900)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Int32, ::System::Type*, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDSUBTYPE_1_OFFSET))(this, F60D58D966CF3DC5, EB9A73C68ED591B3, F08F20966A501900);
		}

		::System::Boolean get_Pending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_PENDING_OFFSET))(this);
		}

		static ::System::Void ApplyDefaultBehaviour_AddMembers(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::Meta::MetaType_AttributeFamily A58DA45D038F01F4, ::System::Boolean EED6ED79AE471D29, ::ProtoBuf::Meta::BasicList* A0A7D7C4A03A0BA9, ::System::Int32 F663DE172842BB01, ::System::Boolean ACF92C9F996DC73D, ::ProtoBuf::ImplicitFields E3AC63CDBEC70DA0, ::ProtoBuf::Meta::BasicList* BF0D3B000699FE34, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean& A5234EC1642F4A0A, ::System::Boolean E070036040BFCB6A, ::System::Boolean BF4FDEA3AA718E22, ::System::Type*& BE5323CF34B5C18B, ::System::Boolean& B65C9FCB3726DBD6, ::System::Reflection::MemberInfo* B07216C6696CF7CD)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::Meta::MetaType_AttributeFamily, ::System::Boolean, ::ProtoBuf::Meta::BasicList*, ::System::Int32, ::System::Boolean, ::ProtoBuf::ImplicitFields, ::ProtoBuf::Meta::BasicList*, ::System::Reflection::MemberInfo*, ::System::Boolean&, ::System::Boolean, ::System::Boolean, ::System::Type*&, ::System::Boolean&, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_ADDMEMBERS_OFFSET))(A73E239376206370, A58DA45D038F01F4, EED6ED79AE471D29, A0A7D7C4A03A0BA9, F663DE172842BB01, ACF92C9F996DC73D, E3AC63CDBEC70DA0, BF0D3B000699FE34, E5FB7B2459A7C620, A5234EC1642F4A0A, E070036040BFCB6A, BF4FDEA3AA718E22, BE5323CF34B5C18B, B65C9FCB3726DBD6, B07216C6696CF7CD);
		}

		static ::System::Boolean GetAsReferenceDefault(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETASREFERENCEDEFAULT_OFFSET))(A73E239376206370, F001312809ED3B48);
		}

		::System::Int32 GetKey(::System::Boolean A83C3E097C884B60, ::System::Boolean ED15B0FE8AF585FC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETKEY_OFFSET))(this, A83C3E097C884B60, ED15B0FE8AF585FC);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_IgnoreListHandling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_IGNORELISTHANDLING_OFFSET))(this);
		}

		::System::Void ThrowIfFrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_THROWIFFROZEN_OFFSET))(this);
		}

		::System::Collections::IEnumerable* get_Fields()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_FIELDS_OFFSET))(this);
		}

		static ::System::Void CheckForCallback(::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* E03CC094BC740EE9, ::System::String* E1A39016D92BBA08, ::Il2CppArray<::System::Reflection::MethodInfo*>*& B29A3AC8C897E690, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Reflection::MethodInfo*, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*, ::System::String*, ::Il2CppArray<::System::Reflection::MethodInfo*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_CHECKFORCALLBACK_OFFSET))(E9D95F37F8454EEA, E03CC094BC740EE9, E1A39016D92BBA08, B29A3AC8C897E690, A49D34EC4D431153);
		}

		::System::Void ApplyFieldOffset(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_APPLYFIELDOFFSET_OFFSET))(this, A9B543FB0CE9D405);
		}

		static ::System::Boolean IsImplicitDefault(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ISIMPLICITDEFAULT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void GetFieldNumber(::System::Int32& E195662459BB85EA, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Int32&, ::ProtoBuf::Meta::AttributeMap*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETFIELDNUMBER_OFFSET))(E195662459BB85EA, A93B0BF83F2872AB, B397E558C3C05361);
		}

		::Il2CppArray<::ProtoBuf::Meta::SubType*>* GetSubtypes()
		{
			return ((::Il2CppArray<::ProtoBuf::Meta::SubType*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETSUBTYPES_OFFSET))(this);
		}

		static ::System::Text::StringBuilder* AddOption(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::Boolean& A300AE1D89538238)
		{
			return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean&))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDOPTION_OFFSET))(FFBFD5E0390522F2, A300AE1D89538238);
		}

		static ::System::Void GetDataFormat(::ProtoBuf::DataFormat& E195662459BB85EA, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::ProtoBuf::DataFormat&, ::ProtoBuf::Meta::AttributeMap*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETDATAFORMAT_OFFSET))(E195662459BB85EA, A93B0BF83F2872AB, B397E558C3C05361);
		}

		::System::Void set_AsReferenceDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_ASREFERENCEDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Meta::ValueMember* AddField(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361, ::System::Type* ECF8505B415F057D, ::System::Type* F2C49F3BACA11181)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDFIELD_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361, ECF8505B415F057D, F2C49F3BACA11181);
		}

		::System::Boolean IsDefined(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ISDEFINED_OFFSET))(this, F60D58D966CF3DC5);
		}

		::System::Void set_IgnoreListHandling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_IGNORELISTHANDLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyDefaultBehaviour()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_OFFSET))(this);
		}

		static ::System::Boolean CanPack(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_CANPACK_OFFSET))(F001312809ED3B48);
		}

		::ProtoBuf::Meta::TypeModel* get_Model()
		{
			return ((::ProtoBuf::Meta::TypeModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_MODEL_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* GetSurrogateOrSelf()
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETSURROGATEORSELF_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* Add(::Il2CppArray<::System::String*>* A2522F1D1126902E)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_OFFSET))(this, A2522F1D1126902E);
		}

		::System::Void ApplyDefaultBehaviourImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOURIMPL_OFFSET))(this);
		}

		::System::String* GetSchemaTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETSCHEMATYPENAME_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* ProtoBuf_Serializers_ISerializerProxy_get_Serializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_PROTOBUF_SERIALIZERS_ISERIALIZERPROXY_GET_SERIALIZER_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* SetFactory(::System::String* B10EB17492707616)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETFACTORY_OFFSET))(this, B10EB17492707616);
		}

		::System::Boolean get_AsReferenceDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ASREFERENCEDEFAULT_OFFSET))(this);
		}

		static ::ProtoBuf::Meta::MetaType* GetRootType(::ProtoBuf::Meta::MetaType* FF234AD3F764F6AB)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETROOTTYPE_OFFSET))(FF234AD3F764F6AB);
		}

		::Il2CppArray<::System::Object*>* GetEnumMap()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETENUMMAP_OFFSET))(this);
		}

		::System::Boolean HasFlag(::System::UInt16 BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_HASFLAG_OFFSET))(this, BD376B44B1454F54);
		}

		::System::Boolean get_IsList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ISLIST_OFFSET))(this);
		}

		::Il2CppArray<::ProtoBuf::Meta::ValueMember*>* GetFields()
		{
			return ((::Il2CppArray<::ProtoBuf::Meta::ValueMember*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETFIELDS_OFFSET))(this);
		}

		static ::System::Boolean HasFamily(::ProtoBuf::Meta::MetaType_AttributeFamily E195662459BB85EA, ::ProtoBuf::Meta::MetaType_AttributeFamily EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::MetaType_AttributeFamily, ::ProtoBuf::Meta::MetaType_AttributeFamily))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_HASFAMILY_OFFSET))(E195662459BB85EA, EC6A00F258705E4E);
		}

		::System::Void set_UseConstructor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_USECONSTRUCTOR_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Meta::MetaType* SetFactory_1(::System::Reflection::MethodInfo* B10EB17492707616)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETFACTORY_1_OFFSET))(this, B10EB17492707616);
		}

		::System::Boolean get_IsAutoTuple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ISAUTOTUPLE_OFFSET))(this);
		}

		static ::System::Type* GetBaseType(::ProtoBuf::Meta::MetaType* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETBASETYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Serializers::IProtoTypeSerializer* get_Serializer()
		{
			return ((::ProtoBuf::Serializers::IProtoTypeSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_SERIALIZER_OFFSET))(this);
		}

		::ProtoBuf::Meta::ValueMember* AddField_1(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361, ::System::Type* ECF8505B415F057D, ::System::Type* F2C49F3BACA11181, ::System::Object* B4A7C8BA7EECA1DB)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Type*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDFIELD_1_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361, ECF8505B415F057D, F2C49F3BACA11181, B4A7C8BA7EECA1DB);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_TOSTRING_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* Add_1(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361, ::System::Type* ECF8505B415F057D, ::System::Type* F2C49F3BACA11181)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_1_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361, ECF8505B415F057D, F2C49F3BACA11181);
		}

		::System::Boolean get_HasCallbacks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_HASCALLBACKS_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* Add_2(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361, ::System::Object* B4A7C8BA7EECA1DB)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_2_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361, B4A7C8BA7EECA1DB);
		}

		::ProtoBuf::Meta::MetaType* Add_3(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_3_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361);
		}

		::System::Boolean get_UseConstructor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_USECONSTRUCTOR_OFFSET))(this);
		}

		::System::Boolean get_EnumPassthru()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_ENUMPASSTHRU_OFFSET))(this);
		}

		::System::Void Add_4(::ProtoBuf::Meta::ValueMember* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::ValueMember*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_4_OFFSET))(this, E5FB7B2459A7C620);
		}

		static ::System::Text::StringBuilder* NewLine(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::Int32 F26CB44AD279BE77)
		{
			return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_NEWLINE_OFFSET))(FFBFD5E0390522F2, F26CB44AD279BE77);
		}

		::System::Void set_Pending(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_PENDING_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Meta::CallbackSet* get_Callbacks()
		{
			return ((::ProtoBuf::Meta::CallbackSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_CALLBACKS_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::ProtoBuf::Meta::ValueMember* AddField_2(::System::Int32 F60D58D966CF3DC5, ::System::String* B397E558C3C05361)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADDFIELD_2_OFFSET))(this, F60D58D966CF3DC5, B397E558C3C05361);
		}

		::System::Boolean get_HasSubtypes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GET_HASSUBTYPES_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* GetAllGenericArguments_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETALLGENERICARGUMENTS_1_OFFSET))(F001312809ED3B48);
		}

		::System::Void SetFlag(::System::UInt16 BD376B44B1454F54, ::System::Boolean E195662459BB85EA, ::System::Boolean F856E80DB5A27E3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SETFLAG_OFFSET))(this, BD376B44B1454F54, E195662459BB85EA, F856E80DB5A27E3B);
		}

		static ::System::Reflection::MethodInfo* Coalesce(::Il2CppArray<::System::Reflection::MethodInfo*>* B9ECC6ADEBE5CFCA, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Reflection::MethodInfo*(*)(::Il2CppArray<::System::Reflection::MethodInfo*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_COALESCE_OFFSET))(B9ECC6ADEBE5CFCA, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void AssertValidFieldNumber(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ASSERTVALIDFIELDNUMBER_OFFSET))(F60D58D966CF3DC5);
		}

		::System::Int32 GetNextFieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETNEXTFIELDNUMBER_OFFSET))(this);
		}

		static ::System::Boolean GetFieldBoolean_1(::System::Boolean& E195662459BB85EA, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::System::String* B397E558C3C05361, ::System::Boolean BC49C3440A594269)
		{
			return ((::System::Boolean(*)(::System::Boolean&, ::ProtoBuf::Meta::AttributeMap*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETFIELDBOOLEAN_1_OFFSET))(E195662459BB85EA, A93B0BF83F2872AB, B397E558C3C05361, BC49C3440A594269);
		}

		::System::Void set_EnumPassthru(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_SET_ENUMPASSTHRU_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Reflection::ConstructorInfo* ResolveTupleConstructor(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Reflection::MemberInfo*>*& ABF1EDEA18775810)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*, ::Il2CppArray<::System::Reflection::MemberInfo*>*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_RESOLVETUPLECONSTRUCTOR_OFFSET))(F001312809ED3B48, ABF1EDEA18775810);
		}

		::ProtoBuf::Meta::ValueMember* ApplyDefaultBehaviour_1(::System::Boolean EED6ED79AE471D29, ::ProtoBuf::ProtoMemberAttribute* F1D77E52AF96CE82)
		{
			return ((::ProtoBuf::Meta::ValueMember*(*)(::PVOID, ::System::Boolean, ::ProtoBuf::ProtoMemberAttribute*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_APPLYDEFAULTBEHAVIOUR_1_OFFSET))(this, EED6ED79AE471D29, F1D77E52AF96CE82);
		}

		::System::Boolean IsPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ISPREPARED_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* Add_5(::System::String* B397E558C3C05361)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_ADD_5_OFFSET))(this, B397E558C3C05361);
		}

		static ::System::Void GetIgnore(::System::Boolean& B3C2F7C86C3AFD03, ::ProtoBuf::Meta::AttributeMap* A93B0BF83F2872AB, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* BF0920359D3C49E0, ::System::String* AE43D735CB25A237)
		{
			return ((::System::Void(*)(::System::Boolean&, ::ProtoBuf::Meta::AttributeMap*, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETIGNORE_OFFSET))(B3C2F7C86C3AFD03, A93B0BF83F2872AB, BF0920359D3C49E0, AE43D735CB25A237);
		}

		static ::ProtoBuf::Meta::MetaType_AttributeFamily GetContractFamily(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* E03CC094BC740EE9)
		{
			return ((::ProtoBuf::Meta::MetaType_AttributeFamily(*)(::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Type*, ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_GETCONTRACTFAMILY_OFFSET))(A73E239376206370, F001312809ED3B48, E03CC094BC740EE9);
		}
	};
}
