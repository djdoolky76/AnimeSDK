#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StyleEnumType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyValue.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPositionKeyword.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueKeyword.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/ImageSource.h"
#include "unitysdk/UnityEngine/UIElements/Angle.h"
#include "unitysdk/UnityEngine/UIElements/Background.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/Cursor.h"
#include "unitysdk/UnityEngine/UIElements/EasingFunction.h"
#include "unitysdk/UnityEngine/UIElements/FontDefinition.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class StyleProperty; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class StyleVariableContext; }
namespace UnityEngine::UIElements { class StyleVariableResolver; }
namespace UnityEngine::UIElements::StyleSheets { class StylePropertyReader_GetCursorIdFunction; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x152E7AF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x152EA410)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_DPISCALING_OFFSET UNITYSDK_OFFSET(0x1530A220)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0x1530AA70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x1530BB50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_VALUECOUNT_OFFSET UNITYSDK_OFFSET(0x1530B5D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_ISKEYWORD_OFFSET UNITYSDK_OFFSET(0x152E7A80)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x152E7A20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_LOADPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153086C0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_MOVENEXTPROPERTY_OFFSET UNITYSDK_OFFSET(0x15309E90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READANGLE_OFFSET UNITYSDK_OFFSET(0x1530A3A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READASSTRING_OFFSET UNITYSDK_OFFSET(0x152E8CA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITIONX_OFFSET UNITYSDK_OFFSET(0x15309EB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITIONY_OFFSET UNITYSDK_OFFSET(0x15308DA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITION_1_OFFSET UNITYSDK_OFFSET(0x15308530)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITION_OFFSET UNITYSDK_OFFSET(0x15308420)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDREPEAT_1_OFFSET UNITYSDK_OFFSET(0x1530B140)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDREPEAT_OFFSET UNITYSDK_OFFSET(0x153081B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDSIZE_1_OFFSET UNITYSDK_OFFSET(0x153090F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0x15308E60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUND_OFFSET UNITYSDK_OFFSET(0x153091F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READCOLOR_OFFSET UNITYSDK_OFFSET(0x152E7EE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READCURSOR_OFFSET UNITYSDK_OFFSET(0x1530B2C0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READENUM_1_OFFSET UNITYSDK_OFFSET(0x15308340)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READENUM_OFFSET UNITYSDK_OFFSET(0x152E9D10)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFLOAT_OFFSET UNITYSDK_OFFSET(0x152E7C70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFONTDEFINITION_OFFSET UNITYSDK_OFFSET(0x1530A440)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFONT_OFFSET UNITYSDK_OFFSET(0x1530C0D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READINT_OFFSET UNITYSDK_OFFSET(0x15308DC0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLENGTH_OFFSET UNITYSDK_OFFSET(0x152E7B50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTEASINGFUNCTION_OFFSET UNITYSDK_OFFSET(0x15307F70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTSTYLEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x15309C40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTTIMEVALUE_OFFSET UNITYSDK_OFFSET(0x1530AFA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READROTATE_1_OFFSET UNITYSDK_OFFSET(0x1530B740)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READROTATE_OFFSET UNITYSDK_OFFSET(0x1530A230)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READSCALE_1_OFFSET UNITYSDK_OFFSET(0x1530B5E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READSCALE_OFFSET UNITYSDK_OFFSET(0x1530AAA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTEXTSHADOW_OFFSET UNITYSDK_OFFSET(0x1530BB60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTIMEVALUE_OFFSET UNITYSDK_OFFSET(0x152E8BF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGINENUM_OFFSET UNITYSDK_OFFSET(0x1530B9F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGIN_1_OFFSET UNITYSDK_OFFSET(0x1530C430)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGIN_OFFSET UNITYSDK_OFFSET(0x1530B880)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSLATE_1_OFFSET UNITYSDK_OFFSET(0x1530AE30)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSLATE_OFFSET UNITYSDK_OFFSET(0x15309ED0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1530C000)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETCURRENTPROPERTY_OFFSET UNITYSDK_OFFSET(0x15308CE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETINLINECONTEXT_OFFSET UNITYSDK_OFFSET(0x15309E70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_DPISCALING_OFFSET UNITYSDK_OFFSET(0x1530AA80)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0x1530AA90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x153081A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_VALUECOUNT_OFFSET UNITYSDK_OFFSET(0x1530BFF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_TRYGETIMAGESOURCEFROMVALUE_OFFSET UNITYSDK_OFFSET(0x15309620)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_TRYREADENUM_OFFSET UNITYSDK_OFFSET(0x15308270)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x15307E70)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StylePropertyReader_TypeDefinitionIndex = 49450;

	class StylePropertyReader : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::StyleSheets::StylePropertyReader_GetCursorIdFunction** StaticGet_getCursorIdFunc()
		{
			return (::UnityEngine::UIElements::StyleSheets::StylePropertyReader_GetCursorIdFunction**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyReader_TypeDefinitionIndex)->GetStaticField(0x2B9D0, 2);
		}
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* m_Values; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* m_ValueCount; // 0x18
		::UnityEngine::UIElements::StyleVariableResolver* m_Resolver; // 0x20
		::UnityEngine::UIElements::StyleSheet* m_Sheet; // 0x28
		::Il2CppArray<::UnityEngine::UIElements::StyleProperty*>* m_Properties; // 0x30
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* m_PropertyIds; // 0x38
		::System::Int32 m_CurrentValueIndex; // 0x40
		::System::Int32 m_CurrentPropertyIndex; // 0x44
		::UnityEngine::UIElements::StyleProperty* _property_k__BackingField; // 0x48
		::UnityEngine::UIElements::StyleSheets::StylePropertyId _propertyId_k__BackingField; // 0x50
		::System::Int32 _valueCount_k__BackingField; // 0x54
		::System::Single _dpiScaling_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER__CTOR_OFFSET))(this);
		}

		::System::Void ReadListEasingFunction(::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>* E35136D3F9C59332, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTEASINGFUNCTION_OFFSET))(this, E35136D3F9C59332, A49D34EC4D431153);
		}

		::System::Void set_property(::UnityEngine::UIElements::StyleProperty* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleProperty*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_PROPERTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsValueType(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::StyleValueType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::StyleValueType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_ISVALUETYPE_OFFSET))(this, A49D34EC4D431153, F001312809ED3B48);
		}

		static ::UnityEngine::UIElements::BackgroundRepeat ReadBackgroundRepeat(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF)
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDREPEAT_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		::UnityEngine::UIElements::BackgroundPosition ReadBackgroundPosition(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::BackgroundPositionKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::BackgroundPositionKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITION_OFFSET))(this, A49D34EC4D431153, B62179664679D319);
		}

		::System::Void LoadProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_LOADPROPERTIES_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundPosition ReadBackgroundPositionY(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITIONY_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::StyleValueType GetValueType(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::StyleValueType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETVALUETYPE_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::UIElements::BackgroundPosition ReadBackgroundPosition_1(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF, ::UnityEngine::UIElements::BackgroundPositionKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::BackgroundPositionKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITION_1_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF, B62179664679D319);
		}

		::System::Int32 ReadInt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READINT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetCurrentProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETCURRENTPROPERTY_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::BackgroundSize ReadBackgroundSize(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF)
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDSIZE_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		::UnityEngine::UIElements::BackgroundSize ReadBackgroundSize_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDSIZE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::Background ReadBackground(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Background(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUND_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::TimeValue ReadTimeValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::TimeValue(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTIMEVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ReadListStylePropertyName(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* E35136D3F9C59332, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTSTYLEPROPERTYNAME_OFFSET))(this, E35136D3F9C59332, A49D34EC4D431153);
		}

		::System::Void SetInlineContext(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::Il2CppArray<::UnityEngine::UIElements::StyleProperty*>* F1157D99D6AB4BDA, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* B221BA28C2D60638, ::System::Single AD3EE2446E2773EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::Il2CppArray<::UnityEngine::UIElements::StyleProperty*>*, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETINLINECONTEXT_OFFSET))(this, EFA655FDF0100BA6, F1157D99D6AB4BDA, B221BA28C2D60638, AD3EE2446E2773EA);
		}

		::UnityEngine::UIElements::StyleSheets::StylePropertyId MoveNextProperty()
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_MOVENEXTPROPERTY_OFFSET))(this);
		}

		::UnityEngine::Color ReadColor(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READCOLOR_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::BackgroundPosition ReadBackgroundPositionX(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDPOSITIONX_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::UIElements::Translate ReadTranslate(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EEA83ABDA73F6F69)
		{
			return ((::UnityEngine::UIElements::Translate(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSLATE_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF, EEA83ABDA73F6F69);
		}

		::System::Single get_dpiScaling()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_DPISCALING_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::Rotate ReadRotate(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EEA83ABDA73F6F69, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue BC92E6E56E147463)
		{
			return ((::UnityEngine::UIElements::Rotate(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READROTATE_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF, EEA83ABDA73F6F69, BC92E6E56E147463);
		}

		::UnityEngine::UIElements::FontDefinition ReadFontDefinition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFONTDEFINITION_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::StyleSheets::StylePropertyId get_propertyId()
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_PROPERTYID_OFFSET))(this);
		}

		::System::Void set_dpiScaling(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_DPISCALING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_propertyId(::UnityEngine::UIElements::StyleSheets::StylePropertyId E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_PROPERTYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::Scale ReadScale(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EEA83ABDA73F6F69)
		{
			return ((::UnityEngine::UIElements::Scale(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READSCALE_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF, EEA83ABDA73F6F69);
		}

		::UnityEngine::UIElements::Translate ReadTranslate_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Translate(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSLATE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* ReadAsString(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READASSTRING_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ReadListTimeValue(::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* E35136D3F9C59332, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLISTTIMEVALUE_OFFSET))(this, E35136D3F9C59332, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::StyleSheets::StylePropertyValue GetValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyValue(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::BackgroundRepeat ReadBackgroundRepeat_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READBACKGROUNDREPEAT_1_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::Cursor ReadCursor(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Cursor(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READCURSOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_valueCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_VALUECOUNT_OFFSET))(this);
		}

		::System::Int32 ReadEnum(::UnityEngine::UIElements::StyleSheets::StyleEnumType EE10EA112ED07760, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StyleEnumType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READENUM_OFFSET))(this, EE10EA112ED07760, A49D34EC4D431153);
		}

		static ::UnityEngine::UIElements::Angle ReadAngle(::UnityEngine::UIElements::StyleSheets::StylePropertyValue E195662459BB85EA)
		{
			return ((::UnityEngine::UIElements::Angle(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READANGLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryGetImageSourceFromValue(::UnityEngine::UIElements::StyleSheets::StylePropertyValue A4A297DB790E9AC5, ::System::Single AD3EE2446E2773EA, ::UnityEngine::UIElements::StyleSheets::ImageSource& FF234AD3F764F6AB)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::System::Single, ::UnityEngine::UIElements::StyleSheets::ImageSource&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_TRYGETIMAGESOURCEFROMVALUE_OFFSET))(A4A297DB790E9AC5, AD3EE2446E2773EA, FF234AD3F764F6AB);
		}

		::UnityEngine::UIElements::Scale ReadScale_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Scale(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READSCALE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::Rotate ReadRotate_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Rotate(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READROTATE_1_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Boolean TryReadEnum(::UnityEngine::UIElements::StyleSheets::StyleEnumType EE10EA112ED07760, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue E195662459BB85EA, ::System::Int32& F4C86D3C55A62D8A)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StyleEnumType, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_TRYREADENUM_OFFSET))(EE10EA112ED07760, E195662459BB85EA, F4C86D3C55A62D8A);
		}

		static ::UnityEngine::UIElements::TransformOrigin ReadTransformOrigin(::System::Int32 B5A204C25289BCD0, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue FFD93A666AA6B5AC, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue EC8B8980795B71AF, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue A00CB3B6FCAA115A)
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)(::System::Int32, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGIN_OFFSET))(B5A204C25289BCD0, FFD93A666AA6B5AC, EC8B8980795B71AF, A00CB3B6FCAA115A);
		}

		static ::UnityEngine::UIElements::Length ReadTransformOriginEnum(::UnityEngine::UIElements::StyleSheets::StylePropertyValue E195662459BB85EA, ::System::Boolean& FAE98408B978EB32, ::System::Boolean& F5C81BA5D564133C)
		{
			return ((::UnityEngine::UIElements::Length(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyValue, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGINENUM_OFFSET))(E195662459BB85EA, FAE98408B978EB32, F5C81BA5D564133C);
		}

		::System::Boolean IsKeyword(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::StyleValueKeyword B62179664679D319)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::StyleValueKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_ISKEYWORD_OFFSET))(this, A49D34EC4D431153, B62179664679D319);
		}

		::UnityEngine::UIElements::StyleProperty* get_property()
		{
			return ((::UnityEngine::UIElements::StyleProperty*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GET_PROPERTY_OFFSET))(this);
		}

		::System::Single ReadFloat(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFLOAT_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::TextShadow ReadTextShadow(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::TextShadow(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTEXTSHADOW_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_valueCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SET_VALUECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetContext(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::UnityEngine::UIElements::StyleComplexSelector* FF8DCE8D2D6AE950, ::UnityEngine::UIElements::StyleVariableContext* E976F8F2FD22069F, ::System::Single AD3EE2446E2773EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::UnityEngine::UIElements::StyleComplexSelector*, ::UnityEngine::UIElements::StyleVariableContext*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_SETCONTEXT_OFFSET))(this, EFA655FDF0100BA6, FF8DCE8D2D6AE950, E976F8F2FD22069F, AD3EE2446E2773EA);
		}

		::UnityEngine::Font* ReadFont(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Font*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READFONT_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::TransformOrigin ReadTransformOrigin_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READTRANSFORMORIGIN_1_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Int32 ReadEnum_1(::UnityEngine::UIElements::StyleSheets::StyleEnumType EE10EA112ED07760, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue E195662459BB85EA)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::StyleSheets::StyleEnumType, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READENUM_1_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Length ReadLength(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_READLENGTH_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
