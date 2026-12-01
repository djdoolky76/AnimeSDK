#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIBaseController; }

#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_BGAPFHPKMBO_OFFSET UNITYSDK_OFFSET(0x38C830)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_BHGPCFICABD_OFFSET UNITYSDK_OFFSET(0x739880)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x126E7160)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_GLHOADBOLFF_OFFSET UNITYSDK_OFFSET(0x739890)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_HIMKBLFFCGH_OFFSET UNITYSDK_OFFSET(0x739870)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_JLLHBHFHGMM_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_KGMCCJFKPCM_OFFSET UNITYSDK_OFFSET(0x739950)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_PFNOGFPKAHB_OFFSET UNITYSDK_OFFSET(0x739900)
#define CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x126E6120)

inline static constexpr unsigned int CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_TypeDefinitionIndex = 41857;

struct alignas(8) CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG
{
	static ::System::Single* StaticGet_IPOJJPDAOIP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_TypeDefinitionIndex)->GetStaticField(0x10BD0);
	}
	static ::System::UInt32* StaticGet_GIOPAHIONJK()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_TypeDefinitionIndex)->GetStaticField(0x10BD4);
	}
	static ::System::Single* StaticGet_JPMGLCBOMPD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_TypeDefinitionIndex)->GetStaticField(0x10BD8);
	}
	static ::System::Single* StaticGet_FLPNHJHLOCE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_TypeDefinitionIndex)->GetStaticField(0x10BDC);
	}
	::System::UInt32 _PMMIAKDEAKK_k__BackingField; // 0x10
	::UnityEngine::Vector2 BNNHIAJHOJI; // 0x14
	::UnityEngine::Vector2 EAMMHJFOKGL; // 0x1C
	::System::Byte _padding0[0x4];
	::MoleMole::UIBaseController* FIGJOPOFDGG; // 0x28
	::MoleMole::UIBaseController* OOGBHJAHKOO; // 0x30
	::DG::Tweening::Tweener* GNMKNOAHBNJ; // 0x38
	::DG::Tweening::Tweener* BHHPIJIHHJC; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG__CCTOR_OFFSET))();
	}

	::System::Void HIMKBLFFCGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_HIMKBLFFCGH_OFFSET))(this);
	}

	::System::Void BHGPCFICABD(::MoleMole::UIBaseController* FIGJOPOFDGG, ::MoleMole::UIBaseController* OOGBHJAHKOO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_BHGPCFICABD_OFFSET))(this, FIGJOPOFDGG, OOGBHJAHKOO);
	}

	::System::Single GLHOADBOLFF(::MoleMole::EUILayoutPlatform FFPNKJODFLP)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_GLHOADBOLFF_OFFSET))(this, FFPNKJODFLP);
	}

	::System::UInt32 JLLHBHFHGMM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_JLLHBHFHGMM_OFFSET))(this);
	}

	::System::Void PFNOGFPKAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_PFNOGFPKAHB_OFFSET))(this);
	}

	/*
	static ::CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG FCMCFAJKCED(::MoleMole::UIBaseController* FIGJOPOFDGG, ::MoleMole::UIBaseController* OOGBHJAHKOO)
	{
		return ((::CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG(*)(::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_FCMCFAJKCED_OFFSET))(FIGJOPOFDGG, OOGBHJAHKOO);
	}
	*/

	::System::Void KGMCCJFKPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_KGMCCJFKPCM_OFFSET))(this);
	}

	::System::Void BGAPFHPKMBO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_OCAEODGFHAG_BGAPFHPKMBO_OFFSET))(this, HNKPIJBBEMN);
	}
};
