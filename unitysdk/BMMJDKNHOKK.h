#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ABOAIIFNBEF;
class JJDINHPGNHN;
class ODOCOHDEKDM;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMMJDKNHOKK_BKKDGAOFEON_OFFSET UNITYSDK_OFFSET(0x18352560)
#define BMMJDKNHOKK_DEELGODNHFH_OFFSET UNITYSDK_OFFSET(0x1834EB50)
#define BMMJDKNHOKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1834EA40)
#define BMMJDKNHOKK_FNFOLMLHNGC_OFFSET UNITYSDK_OFFSET(0x1834E7E0)
#define BMMJDKNHOKK_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1834E790)
#define BMMJDKNHOKK_FPOCFGNPKNJ_OFFSET UNITYSDK_OFFSET(0x18351790)
#define BMMJDKNHOKK_GEHAJGEEMHC_OFFSET UNITYSDK_OFFSET(0x18351510)
#define BMMJDKNHOKK_GMJICAMHLOA_OFFSET UNITYSDK_OFFSET(0x18352B90)
#define BMMJDKNHOKK_IMFKMDNEFED_OFFSET UNITYSDK_OFFSET(0x1834F270)
#define BMMJDKNHOKK_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1834EA00)
#define BMMJDKNHOKK_KINMFHCPMMI_OFFSET UNITYSDK_OFFSET(0x1834EC80)
#define BMMJDKNHOKK_MILFBPDCHEF_OFFSET UNITYSDK_OFFSET(0x18351600)
#define BMMJDKNHOKK_NDADMIGMNFN_OFFSET UNITYSDK_OFFSET(0x1834F090)
#define BMMJDKNHOKK_OHPAKECMOBO_OFFSET UNITYSDK_OFFSET(0x18351AE0)
#define BMMJDKNHOKK_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1834E750)
#define BMMJDKNHOKK_PEAGAKKOGHN_OFFSET UNITYSDK_OFFSET(0x18353290)
#define BMMJDKNHOKK_PJNOKNINJHI_OFFSET UNITYSDK_OFFSET(0x1834F0E0)
#define BMMJDKNHOKK_PLHDKDLDBOA_OFFSET UNITYSDK_OFFSET(0x183510C0)
#define BMMJDKNHOKK_POGAMMJMGLI_OFFSET UNITYSDK_OFFSET(0x18350D60)
#define BMMJDKNHOKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1834E450)

inline static constexpr unsigned int BMMJDKNHOKK_TypeDefinitionIndex = 73744;

class BMMJDKNHOKK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* DDAOGPBGELM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AMEKDOKIAIE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HMNJBDJJFBJ; // 0x20
	::System::UInt32 KGGKHOOABGB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_DISPOSE_OFFSET))(this);
	}

	::System::Void DEELGODNHFH(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_DEELGODNHFH_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void FNFOLMLHNGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_FNFOLMLHNGC_OFFSET))(this);
	}

	::System::Void KINMFHCPMMI(::ODOCOHDEKDM* GCNOOOKNPJE, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* JGJJPMACDAC, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_KINMFHCPMMI_OFFSET))(this, GCNOOOKNPJE, EDLHIBBHHIK, JGJJPMACDAC, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::UInt32 NDADMIGMNFN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_NDADMIGMNFN_OFFSET))(this);
	}

	::System::Void PJNOKNINJHI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_PJNOKNINJHI_OFFSET))(this, GDNBCIDDGGF);
	}

	::MoleMole::Battle::Entity* IMFKMDNEFED(::MoleMole::Battle::Entity* KKHKHODJKMG, ::System::Int32 KFKDNIMLCDL, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single ICDOADAJLFI, ::MoleMole::Config::CampType DIHHPMHIBFF, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::System::String* HIFGNJCGMNF, ::System::Int32 PPHOEDDDNPC, ::System::Boolean FPCENABAEGM, ::System::Boolean GDKENENBFGD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BHHDFCKOKGF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_IMFKMDNEFED_OFFSET))(this, KKHKHODJKMG, KFKDNIMLCDL, LHCBBLIBCLL, ICDOADAJLFI, DIHHPMHIBFF, MOILNIDNJKG, JPMIOGIIDHJ, HIFGNJCGMNF, PPHOEDDDNPC, FPCENABAEGM, GDKENENBFGD, BHHDFCKOKGF);
	}

	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* POGAMMJMGLI(::MoleMole::Battle::Entity* KKHKHODJKMG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_POGAMMJMGLI_OFFSET))(this, KKHKHODJKMG);
	}

	::System::Void PLHDKDLDBOA(::MoleMole::Battle::Entity* KKHKHODJKMG, ::JJDINHPGNHN* PJAPHHMDLFB, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::Single HNADDAHLIFJ, ::System::Boolean IEFABPJHOBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::JJDINHPGNHN*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_PLHDKDLDBOA_OFFSET))(this, KKHKHODJKMG, PJAPHHMDLFB, HLDBFGAGJNC, HNADDAHLIFJ, IEFABPJHOBP);
	}

	::System::Int32 GEHAJGEEMHC(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_GEHAJGEEMHC_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void MILFBPDCHEF(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_MILFBPDCHEF_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void FPOCFGNPKNJ(::MoleMole::Battle::Entity* KKHKHODJKMG, ::MoleMole::Battle::Entity* DLAPNBIPBHN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_FPOCFGNPKNJ_OFFSET))(this, KKHKHODJKMG, DLAPNBIPBHN);
	}

	::MoleMole::Battle::Entity* OHPAKECMOBO(::MoleMole::Battle::Entity* KKHKHODJKMG, ::System::Int32 KFKDNIMLCDL, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single ICDOADAJLFI, ::MoleMole::Config::CampType DIHHPMHIBFF, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::System::Int32 IMJHEMOGBLH)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Int32))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_OHPAKECMOBO_OFFSET))(this, KKHKHODJKMG, KFKDNIMLCDL, LHCBBLIBCLL, ICDOADAJLFI, DIHHPMHIBFF, MOILNIDNJKG, JPMIOGIIDHJ, IMJHEMOGBLH);
	}

	::System::Void BKKDGAOFEON(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_BKKDGAOFEON_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void GMJICAMHLOA(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_GMJICAMHLOA_OFFSET))(this, JDJHONKJOHM);
	}

	::MoleMole::Battle::Entity* PEAGAKKOGHN(::MoleMole::Battle::Entity* KKHKHODJKMG, ::MoleMole::Config::EntityType EDLHIBBHHIK, ::System::Int32 KFKDNIMLCDL, ::MoleMole::Config::CampType DIHHPMHIBFF, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single ICDOADAJLFI, ::System::Single NKCNDKJHGKH, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::String* FLHCDBFBFIL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* IIGPDMMADDD, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::System::String* HIFGNJCGMNF, ::System::Int32 PPHOEDDDNPC, ::System::Int32 IMJHEMOGBLH, ::System::Boolean FPCENABAEGM, ::System::Boolean LPAAJDJGHIF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* PFNHOICFCEI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EntityType, ::System::Int32, ::MoleMole::Config::CampType, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BMMJDKNHOKK_PEAGAKKOGHN_OFFSET))(this, KKHKHODJKMG, EDLHIBBHHIK, KFKDNIMLCDL, DIHHPMHIBFF, LHCBBLIBCLL, ICDOADAJLFI, NKCNDKJHGKH, HLDBFGAGJNC, FLHCDBFBFIL, IIGPDMMADDD, MOILNIDNJKG, JPMIOGIIDHJ, HIFGNJCGMNF, PPHOEDDDNPC, IMJHEMOGBLH, FPCENABAEGM, LPAAJDJGHIF, PFNHOICFCEI);
	}
};
