#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

#define UNITYENGINE_ENUMDATAUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1508A970)
#define UNITYENGINE_ENUMDATAUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1508A9B0)
#define UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_1_OFFSET UNITYSDK_OFFSET(0x1508A9F0)
#define UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_2_OFFSET UNITYSDK_OFFSET(0x1508AA50)
#define UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_3_OFFSET UNITYSDK_OFFSET(0x1508AAB0)
#define UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_4_OFFSET UNITYSDK_OFFSET(0x1508AAC0)
#define UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_5_OFFSET UNITYSDK_OFFSET(0x1508A9C0)

namespace UnityEngine
{
	inline static constexpr unsigned int EnumDataUtility___c_TypeDefinitionIndex = 52771;

	class EnumDataUtility___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::String*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A558, 2);
		}
		static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Int32>** StaticGet___9__2_5()
		{
			return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A560, 2);
		}
		static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Enum*>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Enum*>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A568, 2);
		}
		static ::System::Func_2<::System::Enum*, ::System::Int32>** StaticGet___9__2_4()
		{
			return (::System::Func_2<::System::Enum*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A570, 2);
		}
		static ::System::Func_2<::System::Enum*, ::System::Int32>** StaticGet___9__2_3()
		{
			return (::System::Func_2<::System::Enum*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A578, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetCachedEnumData_b__2_5(::System::Reflection::FieldInfo* F90DB48AA708249E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_5_OFFSET))(this, F90DB48AA708249E);
		}

		::System::String* _GetCachedEnumData_b__2_1(::System::Reflection::FieldInfo* F90DB48AA708249E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_1_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Enum* _GetCachedEnumData_b__2_2(::System::Reflection::FieldInfo* F90DB48AA708249E)
		{
			return ((::System::Enum*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_2_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Int32 _GetCachedEnumData_b__2_3(::System::Enum* EA22924C70403BEB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_3_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Int32 _GetCachedEnumData_b__2_4(::System::Enum* EA22924C70403BEB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__GETCACHEDENUMDATA_B__2_4_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
