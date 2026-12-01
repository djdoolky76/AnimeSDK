#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/OdinInspector/ValueDropdownItem_1.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/UI/SharedUnityObjectResource_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class MaskableGraphic; }

#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5BF240)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1B5C0700)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DKCCGOEKPOE_OFFSET UNITYSDK_OFFSET(0x1B5C0310)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DONKPCCONLP_OFFSET UNITYSDK_OFFSET(0x1B5C04C0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_FMLCGOOIGEB_OFFSET UNITYSDK_OFFSET(0x1B5C0670)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GBJFCALLIKN_OFFSET UNITYSDK_OFFSET(0x1B5C0550)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GDIHHMLCLLB_OFFSET UNITYSDK_OFFSET(0x1B5C05E0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x1B5BFD30)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1B5BFAF0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1B5BEF00)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1B5C03A0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_MODIFIERSORTORDER_OFFSET UNITYSDK_OFFSET(0x1B5BFCF0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_NMNHIBDPGKA_OFFSET UNITYSDK_OFFSET(0x1B5C0430)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONCANVASGROUPCHANGED_OFFSET UNITYSDK_OFFSET(0x1B5BF770)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1B5BF800)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5BF890)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1B5BF6E0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1B5BF5C0)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x1B5BF650)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5C0060)
#define MOLEMOLE_UGUIEXTENSIONS_UIPATTERN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BFFF0)

namespace MoleMole::UGUIExtensions
{
	inline static constexpr unsigned int UIPattern_TypeDefinitionIndex = 79656;

	class UIPattern : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>* StaticGet_MDNJIOKNHJN()
		{
			return (::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x4F900);
		}
		static ::System::Collections::Generic::IEnumerable_1<::Sirenix::OdinInspector::ValueDropdownItem_1<::System::Int32>>** StaticGet_BOJNKHEADHF()
		{
			return (::System::Collections::Generic::IEnumerable_1<::Sirenix::OdinInspector::ValueDropdownItem_1<::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x4F938);
		}
		static ::System::Collections::Generic::IEnumerable_1<::Sirenix::OdinInspector::ValueDropdownItem_1<::System::Int32>>** StaticGet_MICOAONBHIJ()
		{
			return (::System::Collections::Generic::IEnumerable_1<::Sirenix::OdinInspector::ValueDropdownItem_1<::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x4F940);
		}
		static ::System::Int32* StaticGet_BKFGFHKJLHJ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13680);
		}
		static ::System::Int32* StaticGet_MGAIILJMEOH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13684);
		}
		static ::System::Int32* StaticGet_IADALHDEKFF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13688);
		}
		static ::System::Int32* StaticGet_AMHBMCNLOIG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x1368C);
		}
		static ::System::Int32* StaticGet_IIJKIJGHLFI()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13690);
		}
		static ::System::Int32* StaticGet_OBCHCBMNLHA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13694);
		}
		static ::System::Int32* StaticGet_JPLFOANLBBO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPattern_TypeDefinitionIndex)->GetStaticField(0x13698);
		}
		// static const ::System::String* MNLHJKEOKAH; // 0x0
		// static const ::System::String* JLAFNENDPBA; // 0x0
		// static const ::System::String* HKBIENIACJA; // 0x0
		::UnityEngine::Sprite* Pattern; // 0x18
		::UnityEngine::Color PatternColor; // 0x20
		::System::Single PatternTiling; // 0x30
		::System::Single PatternSize; // 0x34
		::System::Single Interlace; // 0x38
		::System::Boolean CircleMask; // 0x3C
		::System::Boolean KeepPatternComplete; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Int32 ImageMode; // 0x40
		::System::Int32 BlendMode; // 0x44
		::UnityEngine::Material* CEIGICCMGNB; // 0x48
		::UnityEngine::RectTransform* CHABKKICOID; // 0x50
		::UnityEngine::UI::MaskableGraphic* LBFIDABJBJI; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN__CCTOR_OFFSET))();
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ISACTIVE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_AWAKE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnCanvasGroupChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONCANVASGROUPCHANGED_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* NJJIBJPCPEO)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GETMODIFIEDMATERIAL_OFFSET))(this, NJJIBJPCPEO);
		}

		::System::Int32 ModifierSortOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_MODIFIERSORTORDER_OFFSET))(this);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* NJJIBJPCPEO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GETMODIFIEDMATERIALPOST_OFFSET))(this, NJJIBJPCPEO);
		}

		::System::Void DKCCGOEKPOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DKCCGOEKPOE_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Boolean NMNHIBDPGKA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_NMNHIBDPGKA_OFFSET))(this);
		}

		::System::Void DONKPCCONLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DONKPCCONLP_OFFSET))(this);
		}

		::System::Void GBJFCALLIKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GBJFCALLIKN_OFFSET))(this);
		}

		::System::Void GDIHHMLCLLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_GDIHHMLCLLB_OFFSET))(this);
		}

		::System::Void FMLCGOOIGEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_FMLCGOOIGEB_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIPATTERN_DGOPHPDMBAJ_OFFSET))(this);
		}
	};
}
