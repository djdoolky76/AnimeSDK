#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Dimension.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/ScalableImage.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueFunction.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueKeyword.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class StyleRule; }

#define UNITYENGINE_UIELEMENTS_STYLESHEET_CUSTOMSTARTSWITH_OFFSET UNITYSDK_OFFSET(0x15212410)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_FLATTENIMPORTEDSTYLESHEETSRECURSIVE_1_OFFSET UNITYSDK_OFFSET(0x152117B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_FLATTENIMPORTEDSTYLESHEETSRECURSIVE_OFFSET UNITYSDK_OFFSET(0x152116F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_COMPLEXSELECTORS_OFFSET UNITYSDK_OFFSET(0x15212400)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_CONTENTHASH_OFFSET UNITYSDK_OFFSET(0x15212770)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_FLATTENEDRECURSIVEIMPORTS_OFFSET UNITYSDK_OFFSET(0x15212600)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_IMPORTEDWITHERRORS_OFFSET UNITYSDK_OFFSET(0x15212700)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_IMPORTEDWITHWARNINGS_OFFSET UNITYSDK_OFFSET(0x15211690)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_ISDEFAULTSTYLESHEET_OFFSET UNITYSDK_OFFSET(0x15211950)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_GET_RULES_OFFSET UNITYSDK_OFFSET(0x15211A40)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15212610)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READASSETREFERENCE_OFFSET UNITYSDK_OFFSET(0x15211D20)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READCOLOR_OFFSET UNITYSDK_OFFSET(0x15212780)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READDIMENSION_OFFSET UNITYSDK_OFFSET(0x152116A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READENUM_OFFSET UNITYSDK_OFFSET(0x152127B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READFLOAT_OFFSET UNITYSDK_OFFSET(0x15211BA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READFUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0x15212810)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READFUNCTION_OFFSET UNITYSDK_OFFSET(0x15211CB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READKEYWORD_OFFSET UNITYSDK_OFFSET(0x15212510)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READMISSINGASSETREFERENCEURL_OFFSET UNITYSDK_OFFSET(0x15211980)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x152119E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READSCALABLEIMAGE_OFFSET UNITYSDK_OFFSET(0x15211B10)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READSTRING_OFFSET UNITYSDK_OFFSET(0x15211B40)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_READVARIABLE_OFFSET UNITYSDK_OFFSET(0x15211BE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SETUPREFERENCES_OFFSET UNITYSDK_OFFSET(0x15211D90)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_COMPLEXSELECTORS_OFFSET UNITYSDK_OFFSET(0x152123F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_CONTENTHASH_OFFSET UNITYSDK_OFFSET(0x152123E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_IMPORTEDWITHERRORS_OFFSET UNITYSDK_OFFSET(0x15211960)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_IMPORTEDWITHWARNINGS_OFFSET UNITYSDK_OFFSET(0x15211970)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_ISDEFAULTSTYLESHEET_OFFSET UNITYSDK_OFFSET(0x15212520)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_SET_RULES_OFFSET UNITYSDK_OFFSET(0x15211D80)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADASSETREFERENCE_OFFSET UNITYSDK_OFFSET(0x15211AB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADCOLOR_OFFSET UNITYSDK_OFFSET(0x15211C80)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADDIMENSION_OFFSET UNITYSDK_OFFSET(0x15212690)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADENUM_OFFSET UNITYSDK_OFFSET(0x15211CC0)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADFLOAT_OFFSET UNITYSDK_OFFSET(0x15212620)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x15212900)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADSTRING_OFFSET UNITYSDK_OFFSET(0x15211A50)
#define UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADVARIABLE_OFFSET UNITYSDK_OFFSET(0x15212710)
#define UNITYENGINE_UIELEMENTS_STYLESHEET__CCTOR_OFFSET UNITYSDK_OFFSET(0x15211C40)
#define UNITYENGINE_UIELEMENTS_STYLESHEET__CTOR_OFFSET UNITYSDK_OFFSET(0x152124E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleSheet_TypeDefinitionIndex = 48844;

	class StyleSheet : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_kCustomPropertyMarker()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(StyleSheet_TypeDefinitionIndex)->GetStaticField(0x2B3B8, 2);
		}
		::System::Boolean m_ImportedWithErrors; // 0x18
		::System::Boolean m_ImportedWithWarnings; // 0x19
		::System::Byte _padding0[0x6];
		::Il2CppArray<::UnityEngine::UIElements::StyleRule*>* m_Rules; // 0x20
		::Il2CppArray<::UnityEngine::UIElements::StyleComplexSelector*>* m_ComplexSelectors; // 0x28
		::Il2CppArray<::System::Single>* floats; // 0x30
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::Dimension>* dimensions; // 0x38
		::Il2CppArray<::UnityEngine::Color>* colors; // 0x40
		::Il2CppArray<::System::String*>* strings; // 0x48
		::Il2CppArray<::UnityEngine::Object*>* assets; // 0x50
		::Il2CppArray<::System::Object*>* imports; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheet*>* m_FlattenedImportedStyleSheets; // 0x60
		::System::Int32 m_ContentHash; // 0x68
		::System::Byte _padding1[0x4];
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::ScalableImage>* scalableImages; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleComplexSelector*>* orderedNameSelectors; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleComplexSelector*>* orderedTypeSelectors; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleComplexSelector*>* orderedClassSelectors; // 0x88
		::System::Boolean m_IsDefaultStyleSheet; // 0x90

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET__CTOR_OFFSET))(this);
		}

		::System::Boolean get_importedWithWarnings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_IMPORTEDWITHWARNINGS_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleSheets::Dimension ReadDimension(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Dimension(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READDIMENSION_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void FlattenImportedStyleSheetsRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_FLATTENIMPORTEDSTYLESHEETSRECURSIVE_OFFSET))(this);
		}

		::System::Boolean get_isDefaultStyleSheet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_ISDEFAULTSTYLESHEET_OFFSET))(this);
		}

		::System::Void set_importedWithErrors(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_IMPORTEDWITHERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_importedWithWarnings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_IMPORTEDWITHWARNINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ReadMissingAssetReferenceUrl(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READMISSINGASSETREFERENCEURL_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::String* ReadResourcePath(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READRESOURCEPATH_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::Il2CppArray<::UnityEngine::UIElements::StyleRule*>* get_rules()
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_RULES_OFFSET))(this);
		}

		::System::Boolean TryReadString(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADSTRING_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::System::Boolean TryReadAssetReference(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::UnityEngine::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::UnityEngine::Object*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADASSETREFERENCE_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::UnityEngine::UIElements::StyleSheets::ScalableImage ReadScalableImage(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::UIElements::StyleSheets::ScalableImage(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READSCALABLEIMAGE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::String* ReadString(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READSTRING_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Single ReadFloat(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READFLOAT_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::String* ReadVariable(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READVARIABLE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryReadColor(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADCOLOR_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::UnityEngine::UIElements::StyleValueFunction ReadFunction(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::UIElements::StyleValueFunction(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READFUNCTION_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryReadEnum(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADENUM_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::UnityEngine::Object* ReadAssetReference(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READASSETREFERENCE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void set_rules(::Il2CppArray<::UnityEngine::UIElements::StyleRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::StyleRule*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_RULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_contentHash(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_CONTENTHASH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_complexSelectors(::Il2CppArray<::UnityEngine::UIElements::StyleComplexSelector*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::StyleComplexSelector*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_COMPLEXSELECTORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SETUPREFERENCES_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleValueKeyword ReadKeyword(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::UIElements::StyleValueKeyword(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READKEYWORD_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void FlattenImportedStyleSheetsRecursive_1(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_FLATTENIMPORTEDSTYLESHEETSRECURSIVE_1_OFFSET))(this, EFA655FDF0100BA6);
		}

		::Il2CppArray<::UnityEngine::UIElements::StyleComplexSelector*>* get_complexSelectors()
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleComplexSelector*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_COMPLEXSELECTORS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheet*>* get_flattenedRecursiveImports()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheet*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_FLATTENEDRECURSIVEIMPORTS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_ONENABLE_OFFSET))(this);
		}

		::System::Boolean TryReadFloat(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADFLOAT_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::System::Boolean TryReadDimension(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::UnityEngine::UIElements::StyleSheets::Dimension& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::UnityEngine::UIElements::StyleSheets::Dimension&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADDIMENSION_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::System::Boolean get_importedWithErrors()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_IMPORTEDWITHERRORS_OFFSET))(this);
		}

		::System::Boolean TryReadVariable(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADVARIABLE_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}

		::System::Int32 get_contentHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_GET_CONTENTHASH_OFFSET))(this);
		}

		static ::System::Boolean CustomStartsWith(::System::String* E41F93B1C6D8EDF3, ::System::String* F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_CUSTOMSTARTSWITH_OFFSET))(E41F93B1C6D8EDF3, F6142D0129E5F19C);
		}

		::UnityEngine::Color ReadColor(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READCOLOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void set_isDefaultStyleSheet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_SET_ISDEFAULTSTYLESHEET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ReadEnum(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READENUM_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::String* ReadFunctionName(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_READFUNCTIONNAME_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryReadResourcePath(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEET_TRYREADRESOURCEPATH_OFFSET))(this, E60C781D5FF2FD9B, E195662459BB85EA);
		}
	};
}
