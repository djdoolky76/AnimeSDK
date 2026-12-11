#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { template <typename T> class ObjectConstructor_1; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class MethodCall_2; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class MethodInfo; }

#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATEFSHARPFUNCCALL_OFFSET UNITYSDK_OFFSET(0x1442D110)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATEMAP_OFFSET UNITYSDK_OFFSET(0x1442CEA0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATESEQ_OFFSET UNITYSDK_OFFSET(0x1442C3E0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1442C510)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GETMETHODWITHNONPUBLICFALLBACK_OFFSET UNITYSDK_OFFSET(0x1442C2D0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFODECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1442C2C0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFOFIELDS_OFFSET UNITYSDK_OFFSET(0x1442D460)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFONAME_OFFSET UNITYSDK_OFFSET(0x1442D480)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFOTAG_OFFSET UNITYSDK_OFFSET(0x1442D0C0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASES_OFFSET UNITYSDK_OFFSET(0x1442C3C0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1442D4A0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_ISUNION_OFFSET UNITYSDK_OFFSET(0x1442D0F0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1442D490)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONREADER_OFFSET UNITYSDK_OFFSET(0x1442D440)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONTAGREADER_OFFSET UNITYSDK_OFFSET(0x1442C500)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_FSHARPCOREASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1442D430)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFODECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1442D4D0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFOFIELDS_OFFSET UNITYSDK_OFFSET(0x1442C3D0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFONAME_OFFSET UNITYSDK_OFFSET(0x1442CE90)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFOTAG_OFFSET UNITYSDK_OFFSET(0x1442D4E0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASES_OFFSET UNITYSDK_OFFSET(0x1442C4F0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_ISUNION_OFFSET UNITYSDK_OFFSET(0x1442D100)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1442CE80)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONREADER_OFFSET UNITYSDK_OFFSET(0x1442C3B0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONTAGREADER_OFFSET UNITYSDK_OFFSET(0x1442D450)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1442D0D0)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0x1442C670)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int FSharpUtils_TypeDefinitionIndex = 55473;

	class FSharpUtils : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::Utilities::FSharpUtils** StaticGet__instance()
		{
			return (::Newtonsoft::Json::Utilities::FSharpUtils**)Il2CppClass::FromTypeDefinitionIndex(FSharpUtils_TypeDefinitionIndex)->GetStaticField(0x24D38, 2);
		}
		static ::System::Object** StaticGet_Lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FSharpUtils_TypeDefinitionIndex)->GetStaticField(0x24D40, 2);
		}
		::System::Func_2<::System::Object*, ::System::Object*>* _GetUnionCaseInfoName_k__BackingField; // 0x10
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _PreComputeUnionTagReader_k__BackingField; // 0x18
		::System::Reflection::Assembly* _FSharpCoreAssembly_k__BackingField; // 0x20
		::System::Reflection::MethodInfo* _ofSeq; // 0x28
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _PreComputeUnionReader_k__BackingField; // 0x30
		::System::Func_2<::System::Object*, ::System::Object*>* _GetUnionCaseInfoDeclaringType_k__BackingField; // 0x38
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _GetUnionCaseInfoFields_k__BackingField; // 0x40
		::System::Func_2<::System::Object*, ::System::Object*>* _GetUnionCaseInfoTag_k__BackingField; // 0x48
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _PreComputeUnionConstructor_k__BackingField; // 0x50
		::System::Type* _mapType; // 0x58
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _GetUnionCases_k__BackingField; // 0x60
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _IsUnion_k__BackingField; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Reflection::Assembly* A5E6B8676D627DDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS__CTOR_OFFSET))(this, A5E6B8676D627DDF);
		}

		::System::Func_2<::System::Object*, ::System::Object*>* get_GetUnionCaseInfoDeclaringType()
		{
			return ((::System::Func_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFODECLARINGTYPE_OFFSET))(this);
		}

		static ::System::Reflection::MethodInfo* GetMethodWithNonPublicFallback(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F, ::System::Reflection::BindingFlags E7C3AA9B05F7F19B)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GETMETHODWITHNONPUBLICFALLBACK_OFFSET))(F001312809ED3B48, F68944EED7D71C0F, E7C3AA9B05F7F19B);
		}

		::System::Void set_PreComputeUnionReader(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONREADER_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_GetUnionCases()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASES_OFFSET))(this);
		}

		::System::Void set_GetUnionCaseInfoFields(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFOFIELDS_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* CreateSeq(::System::Type* E3528DD04464D710)
		{
			return ((::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATESEQ_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void set_GetUnionCases(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASES_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_PreComputeUnionTagReader()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONTAGREADER_OFFSET))(this);
		}

		static ::System::Void EnsureInitialized(::System::Reflection::Assembly* A5E6B8676D627DDF)
		{
			return ((::System::Void(*)(::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_ENSUREINITIALIZED_OFFSET))(A5E6B8676D627DDF);
		}

		::System::Void set_PreComputeUnionConstructor(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONCONSTRUCTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GetUnionCaseInfoName(::System::Func_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFONAME_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* CreateMap(::System::Type* B0D7E73C2E4D0041, ::System::Type* A305C6D1845B2700)
		{
			return ((::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATEMAP_OFFSET))(this, B0D7E73C2E4D0041, A305C6D1845B2700);
		}

		::System::Func_2<::System::Object*, ::System::Object*>* get_GetUnionCaseInfoTag()
		{
			return ((::System::Func_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFOTAG_OFFSET))(this);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_IsUnion()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_ISUNION_OFFSET))(this);
		}

		::System::Void set_IsUnion(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_ISUNION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FSharpCoreAssembly(::System::Reflection::Assembly* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_FSHARPCOREASSEMBLY_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_PreComputeUnionReader()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONREADER_OFFSET))(this);
		}

		::System::Void set_PreComputeUnionTagReader(::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_PRECOMPUTEUNIONTAGREADER_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_GetUnionCaseInfoFields()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFOFIELDS_OFFSET))(this);
		}

		static ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* CreateFSharpFuncCall(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F)
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_CREATEFSHARPFUNCCALL_OFFSET))(F001312809ED3B48, F68944EED7D71C0F);
		}

		::System::Func_2<::System::Object*, ::System::Object*>* get_GetUnionCaseInfoName()
		{
			return ((::System::Func_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_GETUNIONCASEINFONAME_OFFSET))(this);
		}

		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* get_PreComputeUnionConstructor()
		{
			return ((::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_PRECOMPUTEUNIONCONSTRUCTOR_OFFSET))(this);
		}

		static ::Newtonsoft::Json::Utilities::FSharpUtils* get_Instance()
		{
			return ((::Newtonsoft::Json::Utilities::FSharpUtils*(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_GET_INSTANCE_OFFSET))();
		}

		::System::Void set_GetUnionCaseInfoDeclaringType(::System::Func_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFODECLARINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GetUnionCaseInfoTag(::System::Func_2<::System::Object*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPUTILS_SET_GETUNIONCASEINFOTAG_OFFSET))(this, E195662459BB85EA);
		}
	};
}
