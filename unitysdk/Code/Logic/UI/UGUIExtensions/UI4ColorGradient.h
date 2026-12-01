#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections { class IEnumerable; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class VertexHelper; }

#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x16F6F6F0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x16F6F540)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_DKCCGOEKPOE_OFFSET UNITYSDK_OFFSET(0x16F6F660)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x16F6F5D0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_FMLCGOOIGEB_OFFSET UNITYSDK_OFFSET(0x16F6F4A0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GBJFCALLIKN_OFFSET UNITYSDK_OFFSET(0x16F6F530)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GDIHHMLCLLB_OFFSET UNITYSDK_OFFSET(0x16F6F400)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x16F6EE20)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x16F6EA80)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR1_OFFSET UNITYSDK_OFFSET(0x16F6D730)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR2_OFFSET UNITYSDK_OFFSET(0x16F6D8C0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR3_OFFSET UNITYSDK_OFFSET(0x16F6DA50)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR4_OFFSET UNITYSDK_OFFSET(0x16F6DBE0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT1_OFFSET UNITYSDK_OFFSET(0x16F6D670)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT2_OFFSET UNITYSDK_OFFSET(0x16F6D800)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT3_OFFSET UNITYSDK_OFFSET(0x16F6D990)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT4_OFFSET UNITYSDK_OFFSET(0x16F6DB20)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x16F6F490)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MODIFIERSORTORDER_OFFSET UNITYSDK_OFFSET(0x16F6EDE0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x16F6E710)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x16F6E630)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16F6E100)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x16F6E580)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16F6E090)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16F6E020)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x16F6E3C0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x16F6E4A0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x16F6DD80)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR1_OFFSET UNITYSDK_OFFSET(0x16F6D740)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR2_OFFSET UNITYSDK_OFFSET(0x16F6D8D0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR3_OFFSET UNITYSDK_OFFSET(0x16F6DA60)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR4_OFFSET UNITYSDK_OFFSET(0x16F6DBF0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_OPACITY_OFFSET UNITYSDK_OFFSET(0x16F6DCB0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT1_OFFSET UNITYSDK_OFFSET(0x16F6D680)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT2_OFFSET UNITYSDK_OFFSET(0x16F6D810)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT3_OFFSET UNITYSDK_OFFSET(0x16F6D9A0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT4_OFFSET UNITYSDK_OFFSET(0x16F6DB30)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_USINGUV_OFFSET UNITYSDK_OFFSET(0x16F6D5F0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_START_OFFSET UNITYSDK_OFFSET(0x16F6DE00)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F6F190)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x16F6F080)

namespace Code::Logic::UI::UGUIExtensions
{
	inline static constexpr unsigned int UI4ColorGradient_TypeDefinitionIndex = 63640;

	class UI4ColorGradient : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		static ::System::Collections::IEnumerable** StaticGet_BlendModes()
		{
			return (::System::Collections::IEnumerable**)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x4EF30);
		}
		static ::System::Collections::IEnumerable** StaticGet_UVSet()
		{
			return (::System::Collections::IEnumerable**)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x4EF38);
		}
		static ::System::Int32* StaticGet_FEKJPOMPLNF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13200);
		}
		static ::System::Int32* StaticGet_FHHHBJCLNPM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13204);
		}
		static ::System::Int32* StaticGet_OAGHGAFNDCL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13208);
		}
		static ::System::Int32* StaticGet_CDHEOFIFOHL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x1320C);
		}
		static ::System::Int32* StaticGet_FLCDBPGAFEM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13210);
		}
		static ::System::Int32* StaticGet_JBABFHKBDJC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13214);
		}
		static ::System::Int32* StaticGet_MGAIILJMEOH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13218);
		}
		static ::System::Int32* StaticGet_EAOFJEOMAFO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x1321C);
		}
		static ::System::Int32* StaticGet_GAHOOIANIAK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13220);
		}
		static ::System::Int32* StaticGet_PBJHGFHPOJE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UI4ColorGradient_TypeDefinitionIndex)->GetStaticField(0x13224);
		}
		// static const ::System::String* BACGEDPGDFL; // 0x0
		::System::Int32 usingUV; // 0x20
		::UnityEngine::Vector2 point1; // 0x24
		::UnityEngine::Color color1; // 0x2C
		::UnityEngine::Vector2 point2; // 0x3C
		::UnityEngine::Color color2; // 0x44
		::UnityEngine::Vector2 point3; // 0x54
		::UnityEngine::Color color3; // 0x5C
		::UnityEngine::Vector2 point4; // 0x6C
		::UnityEngine::Color color4; // 0x74
		::System::Single opacity; // 0x84
		::System::Int32 blendMode; // 0x88
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* HPKHLEFEFDB; // 0x90
		::UnityEngine::Material* AHHBDHMGHLN; // 0x98
		::System::Boolean FHGLCBBCJDM; // 0xA0
		::System::Byte _padding1[0x7];
		::Foundation::AssetRequestHandle GHHMPFFFKJC; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT__CCTOR_OFFSET))();
		}

		::System::Void set_UsingUV(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_USINGUV_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_Point1()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT1_OFFSET))(this);
		}

		::System::Void set_Point1(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT1_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_Color1()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR1_OFFSET))(this);
		}

		::System::Void set_Color1(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR1_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_Point2()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT2_OFFSET))(this);
		}

		::System::Void set_Point2(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT2_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_Color2()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR2_OFFSET))(this);
		}

		::System::Void set_Color2(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR2_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_Point3()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT3_OFFSET))(this);
		}

		::System::Void set_Point3(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT3_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_Color3()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR3_OFFSET))(this);
		}

		::System::Void set_Color3(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR3_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_Point4()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_POINT4_OFFSET))(this);
		}

		::System::Void set_Point4(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_POINT4_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_Color4()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GET_COLOR4_OFFSET))(this);
		}

		::System::Void set_Color4(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_COLOR4_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void set_Opacity(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_OPACITY_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void set_BlendMode(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_SET_BLENDMODE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* DCBLDHOEKCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MODIFYMESH_OFFSET))(this, DCBLDHOEKCO);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* NJJIBJPCPEO)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GETMODIFIEDMATERIAL_OFFSET))(this, NJJIBJPCPEO);
		}

		::System::Int32 ModifierSortOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MODIFIERSORTORDER_OFFSET))(this);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* NJJIBJPCPEO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GETMODIFIEDMATERIALPOST_OFFSET))(this, NJJIBJPCPEO);
		}

		::System::Void GDIHHMLCLLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GDIHHMLCLLB_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Void FMLCGOOIGEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_FMLCGOOIGEB_OFFSET))(this);
		}

		::System::Void GBJFCALLIKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_GBJFCALLIKN_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Void EGBEGGHMKPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_EGBEGGHMKPA_OFFSET))(this);
		}

		::System::Void DKCCGOEKPOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_DKCCGOEKPOE_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_UI4COLORGRADIENT_ALNPHNFEABH_OFFSET))(this);
		}
	};
}
