#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/GenericParameterAttributes.h"
#include "unitysdk/System/Reflection/MemberInfo.h"
#include "unitysdk/System/Reflection/MemberTypes.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/Reflection/InterfaceMapping.h"
#include "unitysdk/System/Reflection/ParameterModifier.h"
#include "unitysdk/System/Guid.h"

namespace System { class Array; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class AssemblyName; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class EventInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberFilter; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Reflection { class TypeFilter; }
namespace System::Runtime::InteropServices { class StructLayoutAttribute; }

#define SYSTEM_TYPE_BINARYSEARCH_OFFSET UNITYSDK_OFFSET(0x1433D110)
#define SYSTEM_TYPE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1433EFA0)
#define SYSTEM_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1433C120)
#define SYSTEM_TYPE_FILTERATTRIBUTEIMPL_OFFSET UNITYSDK_OFFSET(0x1433DF20)
#define SYSTEM_TYPE_FILTERNAMEIGNORECASEIMPL_OFFSET UNITYSDK_OFFSET(0x1433F7D0)
#define SYSTEM_TYPE_FILTERNAMEIMPL_OFFSET UNITYSDK_OFFSET(0x14340310)
#define SYSTEM_TYPE_FINDINTERFACES_OFFSET UNITYSDK_OFFSET(0x1433DAE0)
#define SYSTEM_TYPE_FINDMEMBERS_OFFSET UNITYSDK_OFFSET(0x1433B840)
#define SYSTEM_TYPE_FORMATTYPENAME_1_OFFSET UNITYSDK_OFFSET(0x1433EC90)
#define SYSTEM_TYPE_FORMATTYPENAME_OFFSET UNITYSDK_OFFSET(0x1433E820)
#define SYSTEM_TYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x1433DDE0)
#define SYSTEM_TYPE_GETCONSTRUCTORS_1_OFFSET UNITYSDK_OFFSET(0x14340590)
#define SYSTEM_TYPE_GETCONSTRUCTOR_1_OFFSET UNITYSDK_OFFSET(0x1433B440)
#define SYSTEM_TYPE_GETCONSTRUCTOR_2_OFFSET UNITYSDK_OFFSET(0x1433D8F0)
#define SYSTEM_TYPE_GETCONSTRUCTOR_3_OFFSET UNITYSDK_OFFSET(0x1433FA20)
#define SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1433B350)
#define SYSTEM_TYPE_GETDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1433FC90)
#define SYSTEM_TYPE_GETENUMDATA_OFFSET UNITYSDK_OFFSET(0x1433C340)
#define SYSTEM_TYPE_GETENUMNAMES_OFFSET UNITYSDK_OFFSET(0x1433C2B0)
#define SYSTEM_TYPE_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x1433FD10)
#define SYSTEM_TYPE_GETENUMRAWCONSTANTVALUES_OFFSET UNITYSDK_OFFSET(0x1433F590)
#define SYSTEM_TYPE_GETENUMUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1433CC00)
#define SYSTEM_TYPE_GETENUMVALUES_OFFSET UNITYSDK_OFFSET(0x1433CD20)
#define SYSTEM_TYPE_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1433C210)
#define SYSTEM_TYPE_GETEVENT_1_OFFSET UNITYSDK_OFFSET(0x143405D0)
#define SYSTEM_TYPE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1433D8D0)
#define SYSTEM_TYPE_GETFIELD_1_OFFSET UNITYSDK_OFFSET(0x1433E930)
#define SYSTEM_TYPE_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1433E880)
#define SYSTEM_TYPE_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1433F010)
#define SYSTEM_TYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1433C8D0)
#define SYSTEM_TYPE_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1433B2F0)
#define SYSTEM_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1433EAA0)
#define SYSTEM_TYPE_GETINTERFACEMAP_OFFSET UNITYSDK_OFFSET(0x1433E9E0)
#define SYSTEM_TYPE_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1433AD80)
#define SYSTEM_TYPE_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1433B820)
#define SYSTEM_TYPE_GETMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1433E8D0)
#define SYSTEM_TYPE_GETMEMBER_2_OFFSET UNITYSDK_OFFSET(0x1433F140)
#define SYSTEM_TYPE_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x1433E4A0)
#define SYSTEM_TYPE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1433E9B0)
#define SYSTEM_TYPE_GETMETHODS_1_OFFSET UNITYSDK_OFFSET(0x143402F0)
#define SYSTEM_TYPE_GETMETHOD_10_OFFSET UNITYSDK_OFFSET(0x1433CF30)
#define SYSTEM_TYPE_GETMETHOD_1_OFFSET UNITYSDK_OFFSET(0x1433CA30)
#define SYSTEM_TYPE_GETMETHOD_2_OFFSET UNITYSDK_OFFSET(0x1433CF00)
#define SYSTEM_TYPE_GETMETHOD_3_OFFSET UNITYSDK_OFFSET(0x1433D5A0)
#define SYSTEM_TYPE_GETMETHOD_4_OFFSET UNITYSDK_OFFSET(0x1433E430)
#define SYSTEM_TYPE_GETMETHOD_5_OFFSET UNITYSDK_OFFSET(0x1433E460)
#define SYSTEM_TYPE_GETMETHOD_6_OFFSET UNITYSDK_OFFSET(0x1433EBE0)
#define SYSTEM_TYPE_GETMETHOD_7_OFFSET UNITYSDK_OFFSET(0x1433F190)
#define SYSTEM_TYPE_GETMETHOD_8_OFFSET UNITYSDK_OFFSET(0x1433FA80)
#define SYSTEM_TYPE_GETMETHOD_9_OFFSET UNITYSDK_OFFSET(0x1433EC10)
#define SYSTEM_TYPE_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1433B470)
#define SYSTEM_TYPE_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1433EBC0)
#define SYSTEM_TYPE_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1433B800)
#define SYSTEM_TYPE_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1433C230)
#define SYSTEM_TYPE_GETPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x1433D9F0)
#define SYSTEM_TYPE_GETPROPERTY_2_OFFSET UNITYSDK_OFFSET(0x1433E8A0)
#define SYSTEM_TYPE_GETPROPERTY_3_OFFSET UNITYSDK_OFFSET(0x1433EA40)
#define SYSTEM_TYPE_GETPROPERTY_4_OFFSET UNITYSDK_OFFSET(0x1433EA70)
#define SYSTEM_TYPE_GETPROPERTY_5_OFFSET UNITYSDK_OFFSET(0x1433DA70)
#define SYSTEM_TYPE_GETPROPERTY_6_OFFSET UNITYSDK_OFFSET(0x1433FF70)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1433AE80)
#define SYSTEM_TYPE_GETROOTELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1433D510)
#define SYSTEM_TYPE_GETTYPEARRAY_OFFSET UNITYSDK_OFFSET(0x14340080)
#define SYSTEM_TYPE_GETTYPECODEIMPL_OFFSET UNITYSDK_OFFSET(0x1433C940)
#define SYSTEM_TYPE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1433C9C0)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_1_OFFSET UNITYSDK_OFFSET(0x1433EE20)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_2_OFFSET UNITYSDK_OFFSET(0x1433E630)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_3_OFFSET UNITYSDK_OFFSET(0x14340610)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET UNITYSDK_OFFSET(0x1433E610)
#define SYSTEM_TYPE_GETTYPEFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1433B040)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_1_OFFSET UNITYSDK_OFFSET(0x1433DF00)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_2_OFFSET UNITYSDK_OFFSET(0x1433EFF0)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_3_OFFSET UNITYSDK_OFFSET(0x1433C850)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET UNITYSDK_OFFSET(0x1433C840)
#define SYSTEM_TYPE_GETTYPEHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1433F0C0)
#define SYSTEM_TYPE_GETTYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1433C180)
#define SYSTEM_TYPE_GETTYPE_1_OFFSET UNITYSDK_OFFSET(0x1433CB70)
#define SYSTEM_TYPE_GETTYPE_2_OFFSET UNITYSDK_OFFSET(0x1433D920)
#define SYSTEM_TYPE_GETTYPE_3_OFFSET UNITYSDK_OFFSET(0x1433EB50)
#define SYSTEM_TYPE_GETTYPE_4_OFFSET UNITYSDK_OFFSET(0x1433F5C0)
#define SYSTEM_TYPE_GETTYPE_5_OFFSET UNITYSDK_OFFSET(0x143401F0)
#define SYSTEM_TYPE_GETTYPE_6_OFFSET UNITYSDK_OFFSET(0x14340260)
#define SYSTEM_TYPE_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1433B720)
#define SYSTEM_TYPE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1433D990)
#define SYSTEM_TYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1433FB60)
#define SYSTEM_TYPE_GET_DECLARINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1433DF10)
#define SYSTEM_TYPE_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x143401A0)
#define SYSTEM_TYPE_GET_DEFAULTBINDER_OFFSET UNITYSDK_OFFSET(0x1433C250)
#define SYSTEM_TYPE_GET_FULLNAMEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x1433CDD0)
#define SYSTEM_TYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1433D4E0)
#define SYSTEM_TYPE_GET_GENERICPARAMETERPOSITION_OFFSET UNITYSDK_OFFSET(0x1433D640)
#define SYSTEM_TYPE_GET_GENERICTYPEARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1433B790)
#define SYSTEM_TYPE_GET_HASELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1433D560)
#define SYSTEM_TYPE_GET_INTERNALNAMEIFAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1433CED0)
#define SYSTEM_TYPE_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1433CBE0)
#define SYSTEM_TYPE_GET_ISANSICLASS_OFFSET UNITYSDK_OFFSET(0x1433E5E0)
#define SYSTEM_TYPE_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1433F0E0)
#define SYSTEM_TYPE_GET_ISAUTOCLASS_OFFSET UNITYSDK_OFFSET(0x1433EB00)
#define SYSTEM_TYPE_GET_ISAUTOLAYOUT_OFFSET UNITYSDK_OFFSET(0x1433FB30)
#define SYSTEM_TYPE_GET_ISBYREFLIKE_OFFSET UNITYSDK_OFFSET(0x1433EE90)
#define SYSTEM_TYPE_GET_ISBYREF_OFFSET UNITYSDK_OFFSET(0x1433FEB0)
#define SYSTEM_TYPE_GET_ISCLASS_OFFSET UNITYSDK_OFFSET(0x143401B0)
#define SYSTEM_TYPE_GET_ISCOLLECTIBLE_OFFSET UNITYSDK_OFFSET(0x1433D100)
#define SYSTEM_TYPE_GET_ISCOMOBJECT_OFFSET UNITYSDK_OFFSET(0x1433DCE0)
#define SYSTEM_TYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1433F7B0)
#define SYSTEM_TYPE_GET_ISCONTEXTFUL_OFFSET UNITYSDK_OFFSET(0x143405B0)
#define SYSTEM_TYPE_GET_ISENUM_OFFSET UNITYSDK_OFFSET(0x1433F100)
#define SYSTEM_TYPE_GET_ISEXPLICITLAYOUT_OFFSET UNITYSDK_OFFSET(0x1433E400)
#define SYSTEM_TYPE_GET_ISGENERICMETHODPARAMETER_OFFSET UNITYSDK_OFFSET(0x1433EF60)
#define SYSTEM_TYPE_GET_ISGENERICPARAMETER_OFFSET UNITYSDK_OFFSET(0x14340630)
#define SYSTEM_TYPE_GET_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1433C880)
#define SYSTEM_TYPE_GET_ISGENERICTYPEPARAMETER_OFFSET UNITYSDK_OFFSET(0x1433EDE0)
#define SYSTEM_TYPE_GET_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1433B780)
#define SYSTEM_TYPE_GET_ISIMPORT_OFFSET UNITYSDK_OFFSET(0x1433D580)
#define SYSTEM_TYPE_GET_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x1433B510)
#define SYSTEM_TYPE_GET_ISLAYOUTSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x1433B260)
#define SYSTEM_TYPE_GET_ISMARSHALBYREF_OFFSET UNITYSDK_OFFSET(0x1433F170)
#define SYSTEM_TYPE_GET_ISNESTEDASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1433E4C0)
#define SYSTEM_TYPE_GET_ISNESTEDFAMANDASSEM_OFFSET UNITYSDK_OFFSET(0x1433EDB0)
#define SYSTEM_TYPE_GET_ISNESTEDFAMILY_OFFSET UNITYSDK_OFFSET(0x1433ADA0)
#define SYSTEM_TYPE_GET_ISNESTEDFAMORASSEM_OFFSET UNITYSDK_OFFSET(0x1433CA10)
#define SYSTEM_TYPE_GET_ISNESTEDPRIVATE_OFFSET UNITYSDK_OFFSET(0x143402C0)
#define SYSTEM_TYPE_GET_ISNESTEDPUBLIC_OFFSET UNITYSDK_OFFSET(0x1433B530)
#define SYSTEM_TYPE_GET_ISNESTED_OFFSET UNITYSDK_OFFSET(0x1433D880)
#define SYSTEM_TYPE_GET_ISNOTPUBLIC_OFFSET UNITYSDK_OFFSET(0x1433F1C0)
#define SYSTEM_TYPE_GET_ISPOINTER_OFFSET UNITYSDK_OFFSET(0x14340240)
#define SYSTEM_TYPE_GET_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1433F790)
#define SYSTEM_TYPE_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x1433D8A0)
#define SYSTEM_TYPE_GET_ISSEALED_OFFSET UNITYSDK_OFFSET(0x1433EC40)
#define SYSTEM_TYPE_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1433E990)
#define SYSTEM_TYPE_GET_ISSECURITYSAFECRITICAL_OFFSET UNITYSDK_OFFSET(0x1433C860)
#define SYSTEM_TYPE_GET_ISSECURITYTRANSPARENT_OFFSET UNITYSDK_OFFSET(0x1433EEF0)
#define SYSTEM_TYPE_GET_ISSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1433DD00)
#define SYSTEM_TYPE_GET_ISSIGNATURETYPE_OFFSET UNITYSDK_OFFSET(0x1433C2A0)
#define SYSTEM_TYPE_GET_ISSPECIALNAME_OFFSET UNITYSDK_OFFSET(0x1433F0A0)
#define SYSTEM_TYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1433AFE0)
#define SYSTEM_TYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1433C170)
#define SYSTEM_TYPE_GET_ISTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1433EB30)
#define SYSTEM_TYPE_GET_ISUNICODECLASS_OFFSET UNITYSDK_OFFSET(0x1433B230)
#define SYSTEM_TYPE_GET_ISUSERTYPE_OFFSET UNITYSDK_OFFSET(0x1433B2E0)
#define SYSTEM_TYPE_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1433DEE0)
#define SYSTEM_TYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET UNITYSDK_OFFSET(0x1433FED0)
#define SYSTEM_TYPE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1433D710)
#define SYSTEM_TYPE_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1433D700)
#define SYSTEM_TYPE_GET_NAMEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x14340020)
#define SYSTEM_TYPE_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1433D4A0)
#define SYSTEM_TYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1433DE40)
#define SYSTEM_TYPE_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1433FB00)
#define SYSTEM_TYPE_GET_TYPEINITIALIZER_OFFSET UNITYSDK_OFFSET(0x1433EE40)
#define SYSTEM_TYPE_HASPROXYATTRIBUTEIMPL_OFFSET UNITYSDK_OFFSET(0x1433B7F0)
#define SYSTEM_TYPE_IMPLEMENTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1433ADD0)
#define SYSTEM_TYPE_INTERNALGETNAMEIFAVAILABLE_OFFSET UNITYSDK_OFFSET(0x143405F0)
#define SYSTEM_TYPE_INTERNALRESOLVE_OFFSET UNITYSDK_OFFSET(0x1433E3E0)
#define SYSTEM_TYPE_INTERNAL_FROM_HANDLE_OFFSET UNITYSDK_OFFSET(0x1433E640)
#define SYSTEM_TYPE_INVOKEMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1433D9B0)
#define SYSTEM_TYPE_INVOKEMEMBER_2_OFFSET UNITYSDK_OFFSET(0x14340640)
#define SYSTEM_TYPE_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1433B560)
#define SYSTEM_TYPE_ISCONTEXTFULIMPL_OFFSET UNITYSDK_OFFSET(0x1433B4D0)
#define SYSTEM_TYPE_ISENUMDEFINED_OFFSET UNITYSDK_OFFSET(0x1433F1E0)
#define SYSTEM_TYPE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1433F000)
#define SYSTEM_TYPE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1433CD90)
#define SYSTEM_TYPE_ISINTEGERTYPE_OFFSET UNITYSDK_OFFSET(0x1433ECB0)
#define SYSTEM_TYPE_ISMARSHALBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1433B000)
#define SYSTEM_TYPE_ISRUNTIMEIMPLEMENTED_OFFSET UNITYSDK_OFFSET(0x1433B290)
#define SYSTEM_TYPE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1433EF10)
#define SYSTEM_TYPE_ISVALUETYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1433C890)
#define SYSTEM_TYPE_MAKEARRAYTYPE_1_OFFSET UNITYSDK_OFFSET(0x1433EC60)
#define SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1433D4B0)
#define SYSTEM_TYPE_MAKEBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x1433F9F0)
#define SYSTEM_TYPE_MAKEGENERICMETHODPARAMETER_OFFSET UNITYSDK_OFFSET(0x1433AF40)
#define SYSTEM_TYPE_MAKEGENERICSIGNATURETYPE_OFFSET UNITYSDK_OFFSET(0x1433FF10)
#define SYSTEM_TYPE_MAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1433FCB0)
#define SYSTEM_TYPE_MAKEPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x1433E850)
#define SYSTEM_TYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1433AD70)
#define SYSTEM_TYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x143342A0)
#define SYSTEM_TYPE_REFLECTIONONLYGETTYPE_OFFSET UNITYSDK_OFFSET(0x1433DE70)
#define SYSTEM_TYPE_RUNTIMERESOLVE_OFFSET UNITYSDK_OFFSET(0x1433D610)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETIDSOFNAMES_OFFSET UNITYSDK_OFFSET(0x1433D680)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETTYPEINFOCOUNT_OFFSET UNITYSDK_OFFSET(0x1433C9E0)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1433F070)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1433ED80)
#define SYSTEM_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1433D6B0)
#define SYSTEM_TYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1433E4F0)
#define SYSTEM_TYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1433FB50)

namespace System
{
	inline static constexpr unsigned int Type_TypeDefinitionIndex = 43044;

	class Type : public ::System::Reflection::MemberInfo
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7228, 2);
		}
		static ::System::Reflection::Binder** StaticGet_s_defaultBinder()
		{
			return (::System::Reflection::Binder**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7230, 2);
		}
		static ::System::Reflection::MemberFilter** StaticGet_FilterNameIgnoreCase()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7238, 2);
		}
		static ::System::Object** StaticGet_Missing()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7240, 2);
		}
		static ::System::Reflection::MemberFilter** StaticGet_FilterAttribute()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7248, 2);
		}
		static ::System::Reflection::MemberFilter** StaticGet_FilterName()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x7250, 2);
		}
		static ::System::Char* StaticGet_Delimiter()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x6056, 1);
		}
		// static const ::System::Reflection::BindingFlags DefaultLookup = 0x1C; // 0x0
		// static const ::System::String* DefaultTypeNameWhenMissingMetadata; // 0x0
		::System::RuntimeTypeHandle _impl; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::System::Type* FCE701EDA934F910, ::System::Type* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Type* GetInterface(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETINTERFACE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean get_IsNestedFamily()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDFAMILY_OFFSET))(this);
		}

		::System::Boolean ImplementInterface(::System::Type* E5C3543E7DDC3063)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_IMPLEMENTINTERFACE_OFFSET))(this, E5C3543E7DDC3063);
		}

		::System::Reflection::PropertyInfo* GetProperty(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, FEC5172FB357E103, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Type* MakeGenericMethodParameter(::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Type*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEGENERICMETHODPARAMETER_OFFSET))(E9B0D312D0999C8E);
		}

		::System::Boolean get_IsSZArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSZARRAY_OFFSET))(this);
		}

		::System::Boolean IsMarshalByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISMARSHALBYREFIMPL_OFFSET))(this);
		}

		::System::Boolean get_IsUnicodeClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISUNICODECLASS_OFFSET))(this);
		}

		::System::Boolean get_IsLayoutSequential()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISLAYOUTSEQUENTIAL_OFFSET))(this);
		}

		::System::Boolean IsRuntimeImplemented()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISRUNTIMEIMPLEMENTED_OFFSET))(this);
		}

		::System::Boolean get_IsUserType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISUSERTYPE_OFFSET))(this);
		}

		::System::Type* GetGenericTypeDefinition()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETGENERICTYPEDEFINITION_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* GetConstructor(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET))(this, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Reflection::ConstructorInfo* GetConstructor_1(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETCONSTRUCTOR_1_OFFSET))(this, E605ED0332CC4AB8, F1A182D74335DC43, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Reflection::MethodInfo* GetMethod(::System::Reflection::MethodInfo* B3CB21AA045DE3D5)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_OFFSET))(this, B3CB21AA045DE3D5);
		}

		::System::Boolean IsContextfulImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISCONTEXTFULIMPL_OFFSET))(this);
		}

		::System::Boolean get_IsInterface()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISINTERFACE_OFFSET))(this);
		}

		::System::Boolean get_IsNestedPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDPUBLIC_OFFSET))(this);
		}

		::System::Boolean IsAssignableFrom(::System::Type* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISASSIGNABLEFROM_OFFSET))(this, A9CF98C4ADA39894);
		}

		static ::System::Type* GetType(::System::String* F4332CE61B24CE2F, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* BEA5854D1AC71053, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* BEADDDB20A35A8FE, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_OFFSET))(F4332CE61B24CE2F, BEA5854D1AC71053, BEADDDB20A35A8FE, E04A1EE044B83CF7);
		}

		::System::Boolean get_IsGenericType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISGENERICTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* get_GenericTypeArguments()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_GENERICTYPEARGUMENTS_OFFSET))(this);
		}

		::System::Boolean HasProxyAttributeImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_HASPROXYATTRIBUTEIMPL_OFFSET))(this);
		}

		::System::Type* GetNestedType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETNESTEDTYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMEMBERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* FindMembers(::System::Reflection::MemberTypes EAC8BF4E2AE4A44A, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::MemberFilter* A9381041F1373AA2, ::System::Object* FACABAA225A91E44)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, ::System::Reflection::MemberFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FINDMEMBERS_OFFSET))(this, EAC8BF4E2AE4A44A, E605ED0332CC4AB8, A9381041F1373AA2, FACABAA225A91E44);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Boolean get_IsSzArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSZARRAY_OFFSET))(this);
		}

		static ::System::RuntimeTypeHandle GetTypeHandle(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::RuntimeTypeHandle(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEHANDLE_OFFSET))(F16C4ECA8B1113D9);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents()
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETEVENTS_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties()
		{
			return ((::Il2CppArray<::System::Reflection::PropertyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTIES_OFFSET))(this);
		}

		static ::System::Reflection::Binder* get_DefaultBinder()
		{
			return ((::System::Reflection::Binder*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_DEFAULTBINDER_OFFSET))();
		}

		::System::Boolean get_IsSignatureType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSIGNATURETYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GetEnumNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMNAMES_OFFSET))(this);
		}

		static ::System::Type* GetTypeFromProgID(::System::String* A79BFC77349D77B8, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET))(A79BFC77349D77B8, E04A1EE044B83CF7);
		}

		::System::Boolean get_IsSecuritySafeCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSECURITYSAFECRITICAL_OFFSET))(this);
		}

		::System::Boolean get_IsGenericTypeDefinition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISGENERICTYPEDEFINITION_OFFSET))(this);
		}

		::System::Boolean IsValueTypeImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISVALUETYPEIMPL_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetGenericParameterConstraints()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET))(this);
		}

		::System::TypeCode GetTypeCodeImpl()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPECODEIMPL_OFFSET))(this);
		}

		::System::Void System_Runtime_InteropServices__Type_GetTypeInfoCount(::System::UInt32& F12D88D162A065CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETTYPEINFOCOUNT_OFFSET))(this, F12D88D162A065CC);
		}

		::System::Boolean get_IsNestedFamORAssem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDFAMORASSEM_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_1(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_1_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Type* GetType_1(::System::String* F4332CE61B24CE2F, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_1_OFFSET))(F4332CE61B24CE2F, E04A1EE044B83CF7, AB4F8487C7E67063);
		}

		::System::Boolean get_IsAbstract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISABSTRACT_OFFSET))(this);
		}

		static ::System::TypeCode GetTypeCode(::System::Type* F001312809ED3B48)
		{
			return ((::System::TypeCode(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPECODE_OFFSET))(F001312809ED3B48);
		}

		::System::Type* GetEnumUnderlyingType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMUNDERLYINGTYPE_OFFSET))(this);
		}

		::System::Array* GetEnumValues()
		{
			return ((::System::Array*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMVALUES_OFFSET))(this);
		}

		::System::Boolean IsInstanceOfType(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISINSTANCEOFTYPE_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* get_FullNameOrDefault()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_FULLNAMEORDEFAULT_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_2(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_2_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, E605ED0332CC4AB8, F1A182D74335DC43, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Boolean get_IsCollectible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISCOLLECTIBLE_OFFSET))(this);
		}

		static ::System::Int32 BinarySearch(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_BINARYSEARCH_OFFSET))(E59ACB20668AB767, E195662459BB85EA);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::Type* MakeArrayType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET))(this);
		}

		::System::Reflection::GenericParameterAttributes get_GenericParameterAttributes()
		{
			return ((::System::Reflection::GenericParameterAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET))(this);
		}

		::System::Type* GetRootElementType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETROOTELEMENTTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsImport()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISIMPORT_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_3(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_3_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Type* RuntimeResolve()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_RUNTIMERESOLVE_OFFSET))(this);
		}

		::System::Void GetEnumData(::Il2CppArray<::System::String*>*& F355765C6A2F2B9C, ::System::Array*& B9E70B61B60877DE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*&, ::System::Array*&))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMDATA_OFFSET))(this, F355765C6A2F2B9C, B9E70B61B60877DE);
		}

		::System::Int32 get_GenericParameterPosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_GENERICPARAMETERPOSITION_OFFSET))(this);
		}

		::System::Void System_Runtime_InteropServices__Type_GetIDsOfNames(::System::Guid& E8B947013527EB77, ::System::IntPtr A66324B65F8C307C, ::System::UInt32 BE9646A3DD6ADE22, ::System::UInt32 B84E71878319A94F, ::System::IntPtr FB98E63C4928F779)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid&, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETIDSOFNAMES_OFFSET))(this, E8B947013527EB77, A66324B65F8C307C, BE9646A3DD6ADE22, B84E71878319A94F, FB98E63C4928F779);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_TOSTRING_OFFSET))(this);
		}

		::System::Reflection::MemberTypes get_MemberType()
		{
			return ((::System::Reflection::MemberTypes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_MEMBERTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISVISIBLE_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields()
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETFIELDS_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* GetConstructor_2(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETCONSTRUCTOR_2_OFFSET))(this, BBA1BE812A0BBC71);
		}

		static ::System::Type* GetType_2(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_2_OFFSET))(F4332CE61B24CE2F);
		}

		::System::Reflection::TypeAttributes get_Attributes()
		{
			return ((::System::Reflection::TypeAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Object* InvokeMember_1(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_INVOKEMEMBER_1_OFFSET))(this, E72BDBB74FF9E4A2, FDEED8967DACEC56, F1A182D74335DC43, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Reflection::PropertyInfo* GetProperty_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Type*>* FindInterfaces(::System::Reflection::TypeFilter* A9381041F1373AA2, ::System::Object* FACABAA225A91E44)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::TypeFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FINDINTERFACES_OFFSET))(this, A9381041F1373AA2, FACABAA225A91E44);
		}

		::System::Boolean get_IsCOMObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISCOMOBJECT_OFFSET))(this);
		}

		::System::Boolean get_IsSerializable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSERIALIZABLE_OFFSET))(this);
		}

		::System::Int32 GetArrayRank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETARRAYRANK_OFFSET))(this);
		}

		::System::Runtime::InteropServices::StructLayoutAttribute* get_StructLayoutAttribute()
		{
			return ((::System::Runtime::InteropServices::StructLayoutAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET))(this);
		}

		static ::System::Type* ReflectionOnlyGetType(::System::String* F4332CE61B24CE2F, ::System::Boolean BAD7406ACA90ACDF, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_REFLECTIONONLYGETTYPE_OFFSET))(F4332CE61B24CE2F, BAD7406ACA90ACDF, AB4F8487C7E67063);
		}

		::System::Boolean get_IsValueType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISVALUETYPE_OFFSET))(this);
		}

		static ::System::Type* GetTypeFromProgID_1(::System::String* A79BFC77349D77B8)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMPROGID_1_OFFSET))(A79BFC77349D77B8);
		}

		::System::Reflection::MethodBase* get_DeclaringMethod()
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_DECLARINGMETHOD_OFFSET))(this);
		}

		static ::System::Boolean FilterAttributeImpl(::System::Reflection::MemberInfo* BE07DDE78696B027, ::System::Object* FACABAA225A91E44)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FILTERATTRIBUTEIMPL_OFFSET))(BE07DDE78696B027, FACABAA225A91E44);
		}

		::System::Type* InternalResolve()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_INTERNALRESOLVE_OFFSET))(this);
		}

		::System::Boolean get_IsExplicitLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISEXPLICITLAYOUT_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_4(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_4_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, BBA1BE812A0BBC71);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMEMBER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean get_IsNestedAssembly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDASSEMBLY_OFFSET))(this);
		}

		::System::Boolean get_IsAnsiClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISANSICLASS_OFFSET))(this);
		}

		static ::System::Type* GetTypeFromCLSID(::System::Guid E7ABA5762296E85C, ::System::String* ED3E753B0C3E88ED)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET))(E7ABA5762296E85C, ED3E753B0C3E88ED);
		}

		static ::System::Type* internal_from_handle(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Type*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_INTERNAL_FROM_HANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::String* FormatTypeName(::System::Boolean EE997DE247AA6486)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FORMATTYPENAME_OFFSET))(this, EE997DE247AA6486);
		}

		::System::Type* MakePointerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEPOINTERTYPE_OFFSET))(this);
		}

		::System::Reflection::FieldInfo* GetField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Reflection::PropertyInfo* GetProperty_2(::System::String* E72BDBB74FF9E4A2, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_2_OFFSET))(this, E72BDBB74FF9E4A2, FEC5172FB357E103, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Reflection::MethodInfo* GetMethod_5(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_5_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember_1(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::MemberTypes F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMEMBER_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, E605ED0332CC4AB8);
		}

		::System::Reflection::FieldInfo* GetField_1(::System::Reflection::FieldInfo* B3CB21AA045DE3D5)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETFIELD_1_OFFSET))(this, B3CB21AA045DE3D5);
		}

		::System::Boolean get_IsSecurityCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSECURITYCRITICAL_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethodImpl(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHODIMPL_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Reflection::InterfaceMapping GetInterfaceMap(::System::Type* FD1166D47897DF84)
		{
			return ((::System::Reflection::InterfaceMapping(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETINTERFACEMAP_OFFSET))(this, FD1166D47897DF84);
		}

		::System::Reflection::PropertyInfo* GetProperty_3(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_3_OFFSET))(this, E72BDBB74FF9E4A2, BBA1BE812A0BBC71);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_IsAutoClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISAUTOCLASS_OFFSET))(this);
		}

		::System::Boolean get_IsTypeDefinition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISTYPEDEFINITION_OFFSET))(this);
		}

		static ::System::Type* GetType_3(::System::String* F4332CE61B24CE2F, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_3_OFFSET))(F4332CE61B24CE2F, E04A1EE044B83CF7);
		}

		::Il2CppArray<::System::Type*>* GetNestedTypes()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETNESTEDTYPES_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_6(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_6_OFFSET))(this, E72BDBB74FF9E4A2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Boolean get_IsSealed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSEALED_OFFSET))(this);
		}

		::System::Type* MakeArrayType_1(::System::Int32 A38A8C864A0A0DF7)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEARRAYTYPE_1_OFFSET))(this, A38A8C864A0A0DF7);
		}

		::System::Boolean get_IsNested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTED_OFFSET))(this);
		}

		::System::String* FormatTypeName_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FORMATTYPENAME_1_OFFSET))(this);
		}

		static ::System::Boolean IsIntegerType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISINTEGERTYPE_OFFSET))(E3528DD04464D710);
		}

		::System::Reflection::PropertyInfo* GetProperty_4(::System::String* E72BDBB74FF9E4A2, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_4_OFFSET))(this, E72BDBB74FF9E4A2, FEC5172FB357E103, BBA1BE812A0BBC71);
		}

		::System::Void System_Runtime_InteropServices__Type_Invoke(::System::UInt32 E61C1F782FE01E3F, ::System::Guid& E8B947013527EB77, ::System::UInt32 B84E71878319A94F, ::System::Int16 EECDEBC931BDA4B9, ::System::IntPtr BB358ED7C2A82151, ::System::IntPtr A5F0123857CDA922, ::System::IntPtr BEA616A4E11A8F8A, ::System::IntPtr BF7F5559FA55325A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Guid&, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_INVOKE_OFFSET))(this, E61C1F782FE01E3F, E8B947013527EB77, B84E71878319A94F, EECDEBC931BDA4B9, BB358ED7C2A82151, A5F0123857CDA922, BEA616A4E11A8F8A, BF7F5559FA55325A);
		}

		::System::Boolean get_IsNestedFamANDAssem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDFAMANDASSEM_OFFSET))(this);
		}

		::System::Boolean get_IsGenericTypeParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISGENERICTYPEPARAMETER_OFFSET))(this);
		}

		static ::System::Type* GetTypeFromCLSID_1(::System::Guid E7ABA5762296E85C, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMCLSID_1_OFFSET))(E7ABA5762296E85C, E04A1EE044B83CF7);
		}

		::System::Reflection::ConstructorInfo* get_TypeInitializer()
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_TYPEINITIALIZER_OFFSET))(this);
		}

		::System::Boolean get_IsByRefLike()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISBYREFLIKE_OFFSET))(this);
		}

		::System::Boolean get_IsSecurityTransparent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSECURITYTRANSPARENT_OFFSET))(this);
		}

		::System::Boolean IsSubclassOf(::System::Type* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISSUBCLASSOF_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean get_IsGenericMethodParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISGENERICMETHODPARAMETER_OFFSET))(this);
		}

		::System::Reflection::PropertyInfo* GetProperty_5(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_5_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		static ::System::Type* GetTypeFromHandle(::System::RuntimeTypeHandle E60C781D5FF2FD9B)
		{
			return ((::System::Type*(*)(::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMHANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Boolean Equals_1(::System::Type* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		static ::System::Type* GetTypeFromProgID_2(::System::String* A79BFC77349D77B8, ::System::String* ED3E753B0C3E88ED)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMPROGID_2_OFFSET))(A79BFC77349D77B8, ED3E753B0C3E88ED);
		}

		::System::Boolean IsEquivalentTo(::System::Type* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISEQUIVALENTTO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Il2CppArray<::System::Type*>* GetGenericArguments()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETGENERICARGUMENTS_OFFSET))(this);
		}

		::System::Void System_Runtime_InteropServices__Type_GetTypeInfo(::System::UInt32 FF83914CD4E6EDDD, ::System::UInt32 B84E71878319A94F, ::System::IntPtr A3ED8063BF5F2B12)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES__TYPE_GETTYPEINFO_OFFSET))(this, FF83914CD4E6EDDD, B84E71878319A94F, A3ED8063BF5F2B12);
		}

		::System::Boolean get_IsSpecialName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISSPECIALNAME_OFFSET))(this);
		}

		::System::RuntimeTypeHandle GetTypeHandleInternal()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEHANDLEINTERNAL_OFFSET))(this);
		}

		::System::Boolean get_IsArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISARRAY_OFFSET))(this);
		}

		::System::Boolean get_IsEnum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISENUM_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember_2(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMEMBER_2_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Boolean get_IsMarshalByRef()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISMARSHALBYREF_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_7(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_7_OFFSET))(this, E72BDBB74FF9E4A2, BBA1BE812A0BBC71);
		}

		::System::Boolean get_IsNotPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNOTPUBLIC_OFFSET))(this);
		}

		::System::Boolean IsEnumDefined(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_ISENUMDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* GetType_4()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_4_OFFSET))(this);
		}

		::System::String* get_InternalNameIfAvailable()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_INTERNALNAMEIFAVAILABLE_OFFSET))(this);
		}

		::System::Boolean get_IsPrimitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISPRIMITIVE_OFFSET))(this);
		}

		::System::Boolean get_IsConstructedGenericType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET))(this);
		}

		static ::System::Boolean FilterNameIgnoreCaseImpl(::System::Reflection::MemberInfo* BE07DDE78696B027, ::System::Object* FACABAA225A91E44)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FILTERNAMEIGNORECASEIMPL_OFFSET))(BE07DDE78696B027, FACABAA225A91E44);
		}

		::System::Type* MakeByRefType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEBYREFTYPE_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* GetConstructor_3(::System::Reflection::ConstructorInfo* B3CB21AA045DE3D5)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::ConstructorInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETCONSTRUCTOR_3_OFFSET))(this, B3CB21AA045DE3D5);
		}

		::System::Reflection::MethodInfo* GetMethod_8(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_8_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::RuntimeTypeHandle get_TypeHandle()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_TYPEHANDLE_OFFSET))(this);
		}

		::System::Boolean get_HasElementType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_HASELEMENTTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsAutoLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISAUTOLAYOUT_OFFSET))(this);
		}

		::System::Boolean get_ContainsGenericParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetDefaultMembers()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETDEFAULTMEMBERS_OFFSET))(this);
		}

		::System::Type* MakeGenericType(::Il2CppArray<::System::Type*>* E415C7EABC598265)
		{
			return ((::System::Type*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEGENERICTYPE_OFFSET))(this, E415C7EABC598265);
		}

		::System::String* GetEnumName(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsByRef()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISBYREF_OFFSET))(this);
		}

		::System::Boolean get_IsVariableBoundArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET))(this);
		}

		static ::System::Type* MakeGenericSignatureType(::System::Type* FE19A7E8948A86B1, ::Il2CppArray<::System::Type*>* E415C7EABC598265)
		{
			return ((::System::Type*(*)(::System::Type*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_MAKEGENERICSIGNATURETYPE_OFFSET))(FE19A7E8948A86B1, E415C7EABC598265);
		}

		::System::Reflection::PropertyInfo* GetProperty_6(::System::String* E72BDBB74FF9E4A2, ::System::Type* FEC5172FB357E103)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETPROPERTY_6_OFFSET))(this, E72BDBB74FF9E4A2, FEC5172FB357E103);
		}

		::System::String* get_NameOrDefault()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_NAMEORDEFAULT_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::System::Type* FCE701EDA934F910, ::System::Type* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::Il2CppArray<::System::Type*>* GetTypeArray(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEARRAY_OFFSET))(B16B01AD73B7A9C7);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISCLASS_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_9(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_9_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Type* GetTypeFromCLSID_2(::System::Guid E7ABA5762296E85C, ::System::String* ED3E753B0C3E88ED, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMCLSID_2_OFFSET))(E7ABA5762296E85C, ED3E753B0C3E88ED, E04A1EE044B83CF7);
		}

		static ::System::Type* GetType_5(::System::String* F4332CE61B24CE2F, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* BEA5854D1AC71053, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* BEADDDB20A35A8FE)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_5_OFFSET))(F4332CE61B24CE2F, BEA5854D1AC71053, BEADDDB20A35A8FE);
		}

		::System::Array* GetEnumRawConstantValues()
		{
			return ((::System::Array*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETENUMRAWCONSTANTVALUES_OFFSET))(this);
		}

		::System::Boolean get_IsPointer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISPOINTER_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_10(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHOD_10_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Type* GetType_6(::System::String* F4332CE61B24CE2F, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* BEA5854D1AC71053, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* BEADDDB20A35A8FE, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPE_6_OFFSET))(F4332CE61B24CE2F, BEA5854D1AC71053, BEADDDB20A35A8FE, E04A1EE044B83CF7, AB4F8487C7E67063);
		}

		::System::Boolean get_IsNestedPrivate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISNESTEDPRIVATE_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MethodInfo*>* GetMethods_1()
		{
			return ((::Il2CppArray<::System::Reflection::MethodInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETMETHODS_1_OFFSET))(this);
		}

		::System::Boolean get_IsPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISPUBLIC_OFFSET))(this);
		}

		static ::System::Boolean FilterNameImpl(::System::Reflection::MemberInfo* BE07DDE78696B027, ::System::Object* FACABAA225A91E44)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_FILTERNAMEIMPL_OFFSET))(BE07DDE78696B027, FACABAA225A91E44);
		}

		::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors_1()
		{
			return ((::Il2CppArray<::System::Reflection::ConstructorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETCONSTRUCTORS_1_OFFSET))(this);
		}

		::System::Boolean get_IsContextful()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISCONTEXTFUL_OFFSET))(this);
		}

		::System::Reflection::EventInfo* GetEvent_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::EventInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETEVENT_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* InternalGetNameIfAvailable(::System::Type*& B51C09C821744263)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*&))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_INTERNALGETNAMEIFAVAILABLE_OFFSET))(this, B51C09C821744263);
		}

		static ::System::Type* GetTypeFromCLSID_3(::System::Guid E7ABA5762296E85C)
		{
			return ((::System::Type*(*)(::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMCLSID_3_OFFSET))(E7ABA5762296E85C);
		}

		static ::System::Type* GetTypeFromProgID_3(::System::String* A79BFC77349D77B8, ::System::String* ED3E753B0C3E88ED, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GETTYPEFROMPROGID_3_OFFSET))(A79BFC77349D77B8, ED3E753B0C3E88ED, E04A1EE044B83CF7);
		}

		::System::Boolean get_IsGenericParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_GET_ISGENERICPARAMETER_OFFSET))(this);
		}

		::System::Object* InvokeMember_2(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_INVOKEMEMBER_2_OFFSET))(this, E72BDBB74FF9E4A2, FDEED8967DACEC56, F1A182D74335DC43, A729875DF9D84702, B16B01AD73B7A9C7, B098E1F4900EE37A);
		}
	};
}
