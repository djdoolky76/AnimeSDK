#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovItemInfoWidgetController_ItemInfoFromDirection.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class KGAEGGJLLHK;
namespace MoleMole { class UIBangkovItemInfoWidgetController; }
namespace MoleMole { class UIBangkovItemInfoWidgetController_Context; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KLCDEONNODC_CGBFLOINKKC_OFFSET UNITYSDK_OFFSET(0x17E80860)
#define KLCDEONNODC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17E7F7D0)
#define KLCDEONNODC_CNBPCEIKLAP_OFFSET UNITYSDK_OFFSET(0x17E7E230)
#define KLCDEONNODC_DDDCJNMEIKP_OFFSET UNITYSDK_OFFSET(0x17E7EF40)
#define KLCDEONNODC_FHEOOPIJMKA_OFFSET UNITYSDK_OFFSET(0x17E7F840)
#define KLCDEONNODC_FOKLBHKGBON_OFFSET UNITYSDK_OFFSET(0x17E80CE0)
#define KLCDEONNODC_GDEDDIMDHGE_OFFSET UNITYSDK_OFFSET(0x17E81290)
#define KLCDEONNODC_HBAILNCGKGL_1_OFFSET UNITYSDK_OFFSET(0x17E81220)
#define KLCDEONNODC_HBAILNCGKGL_OFFSET UNITYSDK_OFFSET(0x17E807F0)
#define KLCDEONNODC_HJCNHIOMMMF_OFFSET UNITYSDK_OFFSET(0x17E80CF0)
#define KLCDEONNODC_IGAJDMDFGNJ_OFFSET UNITYSDK_OFFSET(0x17E81030)
#define KLCDEONNODC_IKNKFOIICCI_OFFSET UNITYSDK_OFFSET(0x17E80C30)
#define KLCDEONNODC_JFACIDNBHBE_1_OFFSET UNITYSDK_OFFSET(0x17E7FEC0)
#define KLCDEONNODC_JFACIDNBHBE_OFFSET UNITYSDK_OFFSET(0x17E7FE10)
#define KLCDEONNODC_NCEBJIIIDHI_OFFSET UNITYSDK_OFFSET(0x17E7F130)
#define KLCDEONNODC_PIOAIBKOEHJ_OFFSET UNITYSDK_OFFSET(0x17E7F620)
#define KLCDEONNODC_PREPAREPRIMARYFROMEXTERNALICONCLICK_OFFSET UNITYSDK_OFFSET(0x17E7E1E0)
#define KLCDEONNODC_REQUESTNESTEDGIFTPREVIEW_OFFSET UNITYSDK_OFFSET(0x17E7E430)
#define KLCDEONNODC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7E090)

inline static constexpr unsigned int KLCDEONNODC_TypeDefinitionIndex = 86299;

class KLCDEONNODC : public ::System::Object
{
public:
	::FNNGPGNPAME* INDGLNPLKPH; // 0x10
	::Il2CppArray<::MoleMole::UIBangkovItemInfoWidgetController*>* FJKCIGBJFJB; // 0x18
	::System::Func_1<::UnityEngine::RectTransform*>* DAKMBELNIKJ; // 0x20
	::MoleMole::UIWindowController* DPBLLKABKOJ; // 0x28
	::FNNGPGNPAME* LPBJEDFJLEL; // 0x30
	::System::Func_1<::System::Boolean>* JMAIJEEOAAG; // 0x38
	::System::Nullable_1<::System::Object*> BAMPDAAPFKH; // 0x40
	::System::Boolean HHIBIFPDLBJ; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single IPELJHNJAPE; // 0x4C

	::System::Void _ctor(::MoleMole::UIWindowController* BIHIFKOIDGN, ::System::Func_1<::UnityEngine::RectTransform*>* ECDEHBMLIOB, ::System::Func_1<::System::Boolean>* IADELHIAIEM, ::System::Single HOGMNIDKKKM, ::System::Boolean OFEBKMEBIDD, ::System::Nullable_1<::System::Object*> NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::System::Func_1<::UnityEngine::RectTransform*>*, ::System::Func_1<::System::Boolean>*, ::System::Single, ::System::Boolean, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + KLCDEONNODC__CTOR_OFFSET))(this, BIHIFKOIDGN, ECDEHBMLIOB, IADELHIAIEM, HOGMNIDKKKM, OFEBKMEBIDD, NNHAAHELAIG);
	}

	::System::Void PreparePrimaryFromExternalIconClick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_PREPAREPRIMARYFROMEXTERNALICONCLICK_OFFSET))(this);
	}

	::System::Void RequestNestedGiftPreview(::MoleMole::UIBangkovItemInfoWidgetController* HAOPLNDFIEN, ::System::Int32 NOFGGHPKFDG, ::FNNGPGNPAME* OIBJOIHLJHK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBangkovItemInfoWidgetController*, ::System::Int32, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + KLCDEONNODC_REQUESTNESTEDGIFTPREVIEW_OFFSET))(this, HAOPLNDFIEN, NOFGGHPKFDG, OIBJOIHLJHK);
	}

	::System::Void PIOAIBKOEHJ(::UnityEngine::RectTransform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KLCDEONNODC_PIOAIBKOEHJ_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void CNBPCEIKLAP(::System::Int32 KOHODCIHOCM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLCDEONNODC_CNBPCEIKLAP_OFFSET))(this, KOHODCIHOCM);
	}

	::System::Void FHEOOPIJMKA(::System::Int32 BDKNMJDGNGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLCDEONNODC_FHEOOPIJMKA_OFFSET))(this, BDKNMJDGNGB);
	}

	::System::Void JFACIDNBHBE(::FNNGPGNPAME* HOGFIEGDHBL, ::System::Int32 BDKNMJDGNGB)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*, ::System::Int32))((::PBYTE)hIl2Cpp + KLCDEONNODC_JFACIDNBHBE_OFFSET))(this, HOGFIEGDHBL, BDKNMJDGNGB);
	}

	::System::Boolean HBAILNCGKGL(::FNNGPGNPAME* HOGFIEGDHBL, ::System::Int32 BDKNMJDGNGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNNGPGNPAME*, ::System::Int32))((::PBYTE)hIl2Cpp + KLCDEONNODC_HBAILNCGKGL_OFFSET))(this, HOGFIEGDHBL, BDKNMJDGNGB);
	}

	::System::Void IKNKFOIICCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_IKNKFOIICCI_OFFSET))(this);
	}

	::System::Void FOKLBHKGBON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_FOKLBHKGBON_OFFSET))(this);
	}

	::System::Void JFACIDNBHBE_1(::FNNGPGNPAME* HOGFIEGDHBL, ::KGAEGGJLLHK* BACOCLAINJD)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + KLCDEONNODC_JFACIDNBHBE_1_OFFSET))(this, HOGFIEGDHBL, BACOCLAINJD);
	}

	::System::Void NCEBJIIIDHI(::System::Int32 KOHODCIHOCM, ::UnityEngine::Transform* IHLDAGIKMKN, ::MoleMole::UIBangkovItemInfoWidgetController_Context* IPLFPALKGGO, ::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::MoleMole::UIBangkovItemInfoWidgetController_Context*, ::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection))((::PBYTE)hIl2Cpp + KLCDEONNODC_NCEBJIIIDHI_OFFSET))(this, KOHODCIHOCM, IHLDAGIKMKN, IPLFPALKGGO, NNHAAHELAIG);
	}

	static ::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection DDDCJNMEIKP(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* BJHFFFJGOLP)
	{
		return ((::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KLCDEONNODC_DDDCJNMEIKP_OFFSET))(FLMBHOFPEPN, BJHFFFJGOLP);
	}

	::System::Boolean HBAILNCGKGL_1(::FNNGPGNPAME* HOGFIEGDHBL, ::KGAEGGJLLHK* BACOCLAINJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNNGPGNPAME*, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + KLCDEONNODC_HBAILNCGKGL_1_OFFSET))(this, HOGFIEGDHBL, BACOCLAINJD);
	}

	::System::Void GDEDDIMDHGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_GDEDDIMDHGE_OFFSET))(this);
	}

	static ::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection IGAJDMDFGNJ(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* NBGHBIGCLLC)
	{
		return ((::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KLCDEONNODC_IGAJDMDFGNJ_OFFSET))(FLMBHOFPEPN, NBGHBIGCLLC);
	}

	::System::Void HJCNHIOMMMF(::System::Int32 KOHODCIHOCM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLCDEONNODC_HJCNHIOMMMF_OFFSET))(this, KOHODCIHOCM);
	}

	::System::Boolean CGBFLOINKKC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_CGBFLOINKKC_OFFSET))(this);
	}
};
