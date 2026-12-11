#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/XLua/LazyMemberTypes.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace XLua { class ObjectTranslator; }
namespace XLua::LuaDLL { class lua_CSFunction; }

#define XLUA_UTILS_ABS_IDX_OFFSET UNITYSDK_OFFSET(0xB983E80)
#define XLUA_UTILS_BEGINCLASSREGISTER_OFFSET UNITYSDK_OFFSET(0xB906B10)
#define XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET UNITYSDK_OFFSET(0xB904F30)
#define XLUA_UTILS_ENDCLASSREGISTER_OFFSET UNITYSDK_OFFSET(0xB907200)
#define XLUA_UTILS_ENDOBJECTREGISTER_OFFSET UNITYSDK_OFFSET(0xB905B30)
#define XLUA_UTILS_GENENUMCASTFROM_OFFSET UNITYSDK_OFFSET(0xB988360)
#define XLUA_UTILS_GENFIELDGETTER_OFFSET UNITYSDK_OFFSET(0xB985150)
#define XLUA_UTILS_GENFIELDSETTER_OFFSET UNITYSDK_OFFSET(0xB988F30)
#define XLUA_UTILS_GENITEMGETTER_OFFSET UNITYSDK_OFFSET(0xB989250)
#define XLUA_UTILS_GENITEMSETTER_OFFSET UNITYSDK_OFFSET(0xB988A20)
#define XLUA_UTILS_GETALLTYPES_OFFSET UNITYSDK_OFFSET(0xB985FB0)
#define XLUA_UTILS_GETEXTENDEDTYPE_OFFSET UNITYSDK_OFFSET(0xB989080)
#define XLUA_UTILS_GETEXTENSIONMETHODSOF_OFFSET UNITYSDK_OFFSET(0xB9852A0)
#define XLUA_UTILS_GETMAINSTATE_OFFSET UNITYSDK_OFFSET(0xB989710)
#define XLUA_UTILS_GETPATHOFTYPE_OFFSET UNITYSDK_OFFSET(0xB984A70)
#define XLUA_UTILS_ISPARAMSMATCH_OFFSET UNITYSDK_OFFSET(0xB984E00)
#define XLUA_UTILS_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0xB988DB0)
#define XLUA_UTILS_ISSTATICPINVOKECSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9895E0)
#define XLUA_UTILS_ISSUPPORTEDMETHOD_OFFSET UNITYSDK_OFFSET(0xB988790)
#define XLUA_UTILS_LAZYREFLECTIONCALL_OFFSET UNITYSDK_OFFSET(0xB97F170)
#define XLUA_UTILS_LOADCSTABLE_OFFSET UNITYSDK_OFFSET(0xB980A90)
#define XLUA_UTILS_LOADFIELD_OFFSET UNITYSDK_OFFSET(0xB9863F0)
#define XLUA_UTILS_LOADUPVALUE_OFFSET UNITYSDK_OFFSET(0xB980F90)
#define XLUA_UTILS_MAKEGENERICMETHODWITHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xB988470)
#define XLUA_UTILS_MAKEPRIVATEACCESSIBLE_OFFSET UNITYSDK_OFFSET(0xB980240)
#define XLUA_UTILS_MAKEREFLECTIONWRAP_OFFSET UNITYSDK_OFFSET(0xB981440)
#define XLUA_UTILS_REFLECTIONWRAP_OFFSET UNITYSDK_OFFSET(0xB9865D0)
#define XLUA_UTILS_REGISTERENUMTYPE_OFFSET UNITYSDK_OFFSET(0xB989950)
#define XLUA_UTILS_REGISTERFUNC_OFFSET UNITYSDK_OFFSET(0xB9058B0)
#define XLUA_UTILS_REGISTERLAZYFUNC_OFFSET UNITYSDK_OFFSET(0xB983AA0)
#define XLUA_UTILS_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xB974460)
#define XLUA_UTILS_SETCSTABLE_OFFSET UNITYSDK_OFFSET(0xB983F30)

namespace XLua
{
	inline static constexpr unsigned int Utils_TypeDefinitionIndex = 9596;

	class Utils : public ::System::Object
	{
	public:
		// static const ::System::Int32 OBJ_META_IDX = -0x4; // 0x0
		// static const ::System::Int32 METHOD_IDX = -0x3; // 0x0
		// static const ::System::Int32 GETTER_IDX = -0x2; // 0x0
		// static const ::System::Int32 SETTER_IDX = -0x1; // 0x0
		// static const ::System::Int32 CLS_IDX = -0x4; // 0x0
		// static const ::System::Int32 CLS_META_IDX = -0x3; // 0x0
		// static const ::System::Int32 CLS_GETTER_IDX = -0x2; // 0x0
		// static const ::System::Int32 CLS_SETTER_IDX = -0x1; // 0x0
		// static const ::System::String* LuaIndexsFieldName; // 0x0
		// static const ::System::String* LuaNewIndexsFieldName; // 0x0
		// static const ::System::String* LuaClassIndexsFieldName; // 0x0
		// static const ::System::String* LuaClassNewIndexsFieldName; // 0x0

		static ::System::Void MakePrivateAccessible(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_MAKEPRIVATEACCESSIBLE_OFFSET))(BD49DF749F26F80C, F001312809ED3B48);
		}

		static ::System::Void RegisterLazyFunc(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::XLua::LazyMemberTypes EAC8BF4E2AE4A44A, ::System::Boolean FEC38927639D12EC)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Type*, ::XLua::LazyMemberTypes, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_UTILS_REGISTERLAZYFUNC_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, E72BDBB74FF9E4A2, F001312809ED3B48, EAC8BF4E2AE4A44A, FEC38927639D12EC);
		}

		static ::System::Void loadUpvalue(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48, ::System::String* FDD058632FF03401, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_UTILS_LOADUPVALUE_OFFSET))(BD49DF749F26F80C, F001312809ED3B48, FDD058632FF03401, A49D34EC4D431153);
		}

		static ::System::Void BeginClassRegister(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::LuaDLL::lua_CSFunction* EBA8092581731117, ::System::Int32 F0B2FED41ACF862D, ::System::Int32 AAB5DDFFA99C0683, ::System::Int32 B30FA8D1357F487B)
		{
			return ((::System::Void(*)(::System::Type*, ::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_UTILS_BEGINCLASSREGISTER_OFFSET))(F001312809ED3B48, BD49DF749F26F80C, EBA8092581731117, F0B2FED41ACF862D, AAB5DDFFA99C0683, B30FA8D1357F487B);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* getPathOfType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GETPATHOFTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void EndClassRegister(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D)
		{
			return ((::System::Void(*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ENDCLASSREGISTER_OFFSET))(F001312809ED3B48, BD49DF749F26F80C, E805061A399E049D);
		}

		static ::System::Boolean IsParamsMatch(::System::Reflection::MethodInfo* A59F72C1C20FEBB7, ::System::Reflection::MethodInfo* A6FD95A2FAD66116)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ISPARAMSMATCH_OFFSET))(A59F72C1C20FEBB7, A6FD95A2FAD66116);
		}

		static ::XLua::LuaDLL::lua_CSFunction* genFieldGetter(::System::Type* F001312809ED3B48, ::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::System::Type*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GENFIELDGETTER_OFFSET))(F001312809ED3B48, AFE21B5EA2CE9E97);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Reflection::MethodInfo*>* GetExtensionMethodsOf(::System::Type* FA0268622FBDE10D)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::MethodInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GETEXTENSIONMETHODSOF_OFFSET))(FA0268622FBDE10D);
		}

		static ::System::Boolean LoadField(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::String* AD117A1A618B6D57)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_UTILS_LOADFIELD_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, AD117A1A618B6D57);
		}

		static ::System::Void ReflectionWrap(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48, ::System::Boolean FCDA3FAA657EAB85)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_UTILS_REFLECTIONWRAP_OFFSET))(BD49DF749F26F80C, F001312809ED3B48, FCDA3FAA657EAB85);
		}

		static ::System::Void RegisterObject(::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D, ::System::Int32 B3851F917B499A71, ::System::String* E72BDBB74FF9E4A2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_UTILS_REGISTEROBJECT_OFFSET))(BD49DF749F26F80C, E805061A399E049D, B3851F917B499A71, E72BDBB74FF9E4A2, E6305A864FEE47A4);
		}

		static ::XLua::LuaDLL::lua_CSFunction* genEnumCastFrom(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GENENUMCASTFROM_OFFSET))(F001312809ED3B48);
		}

		static ::System::Collections::Generic::List_1<::System::Type*>* GetAllTypes(::System::Boolean AE57045507E95E30)
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_UTILS_GETALLTYPES_OFFSET))(AE57045507E95E30);
		}

		static ::System::Void EndObjectRegister(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D, ::XLua::LuaDLL::lua_CSFunction* BE10FCC87FF00E16, ::XLua::LuaDLL::lua_CSFunction* F12737B583E9AFA9, ::System::Type* BB27D6E2E5CF1DA2, ::XLua::LuaDLL::lua_CSFunction* A488796A5B3E44CE, ::XLua::LuaDLL::lua_CSFunction* AED8919091FEE02A)
		{
			return ((::System::Void(*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*, ::System::Type*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ENDOBJECTREGISTER_OFFSET))(F001312809ED3B48, BD49DF749F26F80C, E805061A399E049D, BE10FCC87FF00E16, F12737B583E9AFA9, BB27D6E2E5CF1DA2, A488796A5B3E44CE, AED8919091FEE02A);
		}

		static ::System::Reflection::MethodInfo* MakeGenericMethodWithConstraints(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_MAKEGENERICMETHODWITHCONSTRAINTS_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Boolean IsSupportedMethod(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ISSUPPORTEDMETHOD_OFFSET))(E9D95F37F8454EEA);
		}

		static ::XLua::LuaDLL::lua_CSFunction* genItemSetter(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Reflection::PropertyInfo*>* E7DEE4FDA50CB955)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GENITEMSETTER_OFFSET))(F001312809ED3B48, E7DEE4FDA50CB955);
		}

		static ::System::Void RegisterFunc(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::String* E72BDBB74FF9E4A2, ::XLua::LuaDLL::lua_CSFunction* FED501E57977C463)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*))((::PBYTE)hIl2Cpp + XLUA_UTILS_REGISTERFUNC_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, E72BDBB74FF9E4A2, FED501E57977C463);
		}

		static ::System::Boolean IsPublic(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ISPUBLIC_OFFSET))(F001312809ED3B48);
		}

		static ::XLua::LuaDLL::lua_CSFunction* genFieldSetter(::System::Type* F001312809ED3B48, ::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::System::Type*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GENFIELDSETTER_OFFSET))(F001312809ED3B48, AFE21B5EA2CE9E97);
		}

		static ::System::Int32 abs_idx(::System::Int32 B431320FF5BB419B, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_UTILS_ABS_IDX_OFFSET))(B431320FF5BB419B, B3851F917B499A71);
		}

		static ::System::Void LoadCSTable(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_LOADCSTABLE_OFFSET))(BD49DF749F26F80C, F001312809ED3B48);
		}

		static ::System::Int32 LazyReflectionCall(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_UTILS_LAZYREFLECTIONCALL_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Type* getExtendedType(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Type*(*)(::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GETEXTENDEDTYPE_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Void makeReflectionWrap(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48, ::System::Int32 ACA35EF42936BEB9, ::System::Int32 F8B7D44952384330, ::System::Int32 B6E805C209A7DB1A, ::System::Int32 A2B7C9B2C7299E80, ::System::Int32 A976E847BA2AAD7C, ::System::Int32 AA0E5033B7062A66, ::System::Int32 F7D840F8B4B69115, ::XLua::LuaDLL::lua_CSFunction*& B54F5A737010740E, ::XLua::LuaDLL::lua_CSFunction*& FEC4CC6B086AC7F7, ::System::Reflection::BindingFlags A307C9D4A49A80E6)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::XLua::LuaDLL::lua_CSFunction*&, ::XLua::LuaDLL::lua_CSFunction*&, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + XLUA_UTILS_MAKEREFLECTIONWRAP_OFFSET))(BD49DF749F26F80C, F001312809ED3B48, ACA35EF42936BEB9, F8B7D44952384330, B6E805C209A7DB1A, A2B7C9B2C7299E80, A976E847BA2AAD7C, AA0E5033B7062A66, F7D840F8B4B69115, B54F5A737010740E, FEC4CC6B086AC7F7, A307C9D4A49A80E6);
		}

		static ::System::Boolean IsStaticPInvokeCSFunction(::XLua::LuaDLL::lua_CSFunction* F342F9EB2160FC70)
		{
			return ((::System::Boolean(*)(::XLua::LuaDLL::lua_CSFunction*))((::PBYTE)hIl2Cpp + XLUA_UTILS_ISSTATICPINVOKECSFUNCTION_OFFSET))(F342F9EB2160FC70);
		}

		static ::System::Void SetCSTable(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48, ::System::Int32 F83DE1A2BA6CAC8D)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_UTILS_SETCSTABLE_OFFSET))(BD49DF749F26F80C, F001312809ED3B48, F83DE1A2BA6CAC8D);
		}

		static ::System::IntPtr GetMainState(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_UTILS_GETMAINSTATE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void RegisterEnumType(::System::IntPtr BD49DF749F26F80C, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_UTILS_REGISTERENUMTYPE_OFFSET))(BD49DF749F26F80C, F001312809ED3B48);
		}

		static ::System::Void BeginObjectRegister(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D, ::System::Int32 F6AF71D12676CC9B, ::System::Int32 FB2D892EDB038D14, ::System::Int32 F767530E5DF09E7C, ::System::Int32 E296A8F6479474AF, ::System::Int32 BDD822E327AD167E)
		{
			return ((::System::Void(*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET))(F001312809ED3B48, BD49DF749F26F80C, E805061A399E049D, F6AF71D12676CC9B, FB2D892EDB038D14, F767530E5DF09E7C, E296A8F6479474AF, BDD822E327AD167E);
		}

		static ::XLua::LuaDLL::lua_CSFunction* genItemGetter(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Reflection::PropertyInfo*>* E7DEE4FDA50CB955)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*))((::PBYTE)hIl2Cpp + XLUA_UTILS_GENITEMGETTER_OFFSET))(F001312809ED3B48, E7DEE4FDA50CB955);
		}
	};
}
