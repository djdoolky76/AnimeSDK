#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/CorElementType.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class RuntimeAssembly; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIMETYPEHANDLE_CANCASTTO_OFFSET UNITYSDK_OFFSET(0x1423A6E0)
#define SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x142379D0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x14237990)
#define SYSTEM_RUNTIMETYPEHANDLE_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x142376D0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1423A250)
#define SYSTEM_RUNTIMETYPEHANDLE_GETBASETYPE_OFFSET UNITYSDK_OFFSET(0x1423A4D0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETCORELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x14237500)
#define SYSTEM_RUNTIMETYPEHANDLE_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x14239EA0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICPARAMETERINFO_OFFSET UNITYSDK_OFFSET(0x14237520)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_IMPL_OFFSET UNITYSDK_OFFSET(0x14237970)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x14237920)
#define SYSTEM_RUNTIMETYPEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1423A460)
#define SYSTEM_RUNTIMETYPEHANDLE_GETMETADATATOKEN_OFFSET UNITYSDK_OFFSET(0x14237B50)
#define SYSTEM_RUNTIMETYPEHANDLE_GETMODULE_OFFSET UNITYSDK_OFFSET(0x1423A110)
#define SYSTEM_RUNTIMETYPEHANDLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1423AB20)
#define SYSTEM_RUNTIMETYPEHANDLE_GETTOKEN_OFFSET UNITYSDK_OFFSET(0x14237AE0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETTYPEBYNAME_OFFSET UNITYSDK_OFFSET(0x1423A740)
#define SYSTEM_RUNTIMETYPEHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1423AC30)
#define SYSTEM_RUNTIMETYPEHANDLE_HASELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x142374D0)
#define SYSTEM_RUNTIMETYPEHANDLE_HASINSTANTIATION_OFFSET UNITYSDK_OFFSET(0x14237890)
#define SYSTEM_RUNTIMETYPEHANDLE_HASPROXYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1423A130)
#define SYSTEM_RUNTIMETYPEHANDLE_HASREFERENCES_OFFSET UNITYSDK_OFFSET(0x14237BC0)
#define SYSTEM_RUNTIMETYPEHANDLE_INTERNAL_FROM_NAME_OFFSET UNITYSDK_OFFSET(0x1423A470)
#define SYSTEM_RUNTIMETYPEHANDLE_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1423A480)
#define SYSTEM_RUNTIMETYPEHANDLE_ISBYREFLIKE_OFFSET UNITYSDK_OFFSET(0x1423A190)
#define SYSTEM_RUNTIMETYPEHANDLE_ISBYREF_OFFSET UNITYSDK_OFFSET(0x142379B0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_1_OFFSET UNITYSDK_OFFSET(0x1423AC40)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET UNITYSDK_OFFSET(0x1423A6D0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCONTEXTFUL_OFFSET UNITYSDK_OFFSET(0x1423A210)
#define SYSTEM_RUNTIMETYPEHANDLE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1423A0D0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x142378D0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISGENERICVARIABLE_OFFSET UNITYSDK_OFFSET(0x14237550)
#define SYSTEM_RUNTIMETYPEHANDLE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1423AC50)
#define SYSTEM_RUNTIMETYPEHANDLE_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x1423A0E0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISPOINTER_OFFSET UNITYSDK_OFFSET(0x14237900)
#define SYSTEM_RUNTIMETYPEHANDLE_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x14237580)
#define SYSTEM_RUNTIMETYPEHANDLE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x14237BE0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1423A440)
#define SYSTEM_RUNTIMETYPEHANDLE_ISTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1423A1B0)
#define SYSTEM_RUNTIMETYPEHANDLE_IS_SUBCLASS_OF_OFFSET UNITYSDK_OFFSET(0x142376C0)
#define SYSTEM_RUNTIMETYPEHANDLE_TYPE_IS_ASSIGNABLE_FROM_OFFSET UNITYSDK_OFFSET(0x14237980)
#define SYSTEM_RUNTIMETYPEHANDLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1423A4B0)
#define SYSTEM_RUNTIMETYPEHANDLE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1423A6C0)
#define SYSTEM_RUNTIMETYPEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x142375B0)

namespace System
{
	inline static constexpr unsigned int RuntimeTypeHandle_TypeDefinitionIndex = 42383;

	struct alignas(4) RuntimeTypeHandle
	{
		::System::IntPtr value; // 0x10

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_2(::System::IntPtr B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE__CTOR_2_OFFSET))(this, B46EDD121193FFAE);
		}

		static ::System::Boolean HasElementType(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_HASELEMENTTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::IntPtr GetGenericParameterInfo(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::IntPtr(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICPARAMETERINFO_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsGenericVariable(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISGENERICVARIABLE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsPrimitive(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISPRIMITIVE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean is_subclass_of(::System::IntPtr F75AB148AD0DD911, ::System::IntPtr A98BEC6EE073D302)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_IS_SUBCLASS_OF_OFFSET))(F75AB148AD0DD911, A98BEC6EE073D302);
		}

		static ::System::Reflection::RuntimeAssembly* GetAssembly(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Reflection::RuntimeAssembly*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETASSEMBLY_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean HasInstantiation(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_HASINSTANTIATION_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsGenericTypeDefinition(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISGENERICTYPEDEFINITION_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsPointer(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISPOINTER_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* GetGenericTypeDefinition(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean type_is_assignable_from(::System::Type* BF834F5665C88EA2, ::System::Type* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_TYPE_IS_ASSIGNABLE_FROM_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 GetArrayRank(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETARRAYRANK_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsByRef(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISBYREF_OFFSET))(F001312809ED3B48);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Int32 GetToken(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETTOKEN_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean HasReferences(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_HASREFERENCES_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsSubclassOf(::System::RuntimeType* F75AB148AD0DD911, ::System::RuntimeType* A98BEC6EE073D302)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISSUBCLASSOF_OFFSET))(F75AB148AD0DD911, A98BEC6EE073D302);
		}

		static ::System::RuntimeType* GetElementType(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::RuntimeType*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETELEMENTTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* GetGenericTypeDefinition_impl(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_IMPL_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsEquivalentTo(::System::RuntimeType* B4AE7E36A8F03B9C, ::System::RuntimeType* EA064A36702A4D10)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISEQUIVALENTTO_OFFSET))(B4AE7E36A8F03B9C, EA064A36702A4D10);
		}

		static ::System::Boolean IsInterface(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISINTERFACE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Reflection::RuntimeModule* GetModule(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Reflection::RuntimeModule*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETMODULE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean HasProxyAttribute(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_HASPROXYATTRIBUTE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsByRefLike(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISBYREFLIKE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsTypeDefinition(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISTYPEDEFINITION_OFFSET))(F001312809ED3B48);
		}

		static ::System::Reflection::CorElementType GetCorElementType(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Reflection::CorElementType(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETCORELEMENTTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsContextful(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISCONTEXTFUL_OFFSET))(F001312809ED3B48);
		}

		static ::System::Reflection::TypeAttributes GetAttributes(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Reflection::TypeAttributes(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETATTRIBUTES_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsSzArray(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISSZARRAY_OFFSET))(F001312809ED3B48);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::RuntimeType* internal_from_name(::System::String* E72BDBB74FF9E4A2, ::System::Threading::StackCrawlMark& FC055F01E0B30C89, ::System::Reflection::Assembly* EB764B3A5537ABD7, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063, ::System::Boolean A6DE7AC7E1F344DA)
		{
			return ((::System::RuntimeType*(*)(::System::String*, ::System::Threading::StackCrawlMark&, ::System::Reflection::Assembly*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_INTERNAL_FROM_NAME_OFFSET))(E72BDBB74FF9E4A2, FC055F01E0B30C89, EB764B3A5537ABD7, E04A1EE044B83CF7, AB4F8487C7E67063, A6DE7AC7E1F344DA);
		}

		static ::System::Boolean IsArray(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISARRAY_OFFSET))(F001312809ED3B48);
		}

		static ::System::RuntimeType* GetBaseType(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::RuntimeType*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETBASETYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsComObject(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean CanCastTo(::System::RuntimeType* F001312809ED3B48, ::System::RuntimeType* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_CANCASTTO_OFFSET))(F001312809ED3B48, A729875DF9D84702);
		}

		static ::System::RuntimeType* GetTypeByName(::System::String* F4332CE61B24CE2F, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063, ::System::Boolean A6DE7AC7E1F344DA, ::System::Threading::StackCrawlMark& FC055F01E0B30C89, ::System::Boolean B2439A04E42C1DE1)
		{
			return ((::System::RuntimeType*(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETTYPEBYNAME_OFFSET))(F4332CE61B24CE2F, E04A1EE044B83CF7, AB4F8487C7E67063, A6DE7AC7E1F344DA, FC055F01E0B30C89, B2439A04E42C1DE1);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::IntPtr get_Value()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GET_VALUE_OFFSET))(this);
		}

		static ::System::Boolean IsComObject_1(::System::RuntimeType* F001312809ED3B48, ::System::Boolean E130CF57CF681F04)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_1_OFFSET))(F001312809ED3B48, E130CF57CF681F04);
		}

		static ::System::Boolean IsInstanceOfType(::System::RuntimeType* F001312809ED3B48, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_ISINSTANCEOFTYPE_OFFSET))(F001312809ED3B48, F16C4ECA8B1113D9);
		}

		static ::System::Int32 GetMetadataToken(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_GETMETADATATOKEN_OFFSET))(F001312809ED3B48);
		}
	};
}
