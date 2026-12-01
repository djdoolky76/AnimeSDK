#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/JEBGMFGGDGD.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHEFNGHKNPN;
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDFFAHJOKHP_CNLHKEFJCGE_OFFSET UNITYSDK_OFFSET(0x13C9B5E0)
#define GDFFAHJOKHP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13C9B5F0)
#define GDFFAHJOKHP_DFKNECOGAMJ_OFFSET UNITYSDK_OFFSET(0x13C9B230)
#define GDFFAHJOKHP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x13C9B240)
#define GDFFAHJOKHP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13C9B0D0)
#define GDFFAHJOKHP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9B220)

inline static constexpr unsigned int GDFFAHJOKHP_TypeDefinitionIndex = 64438;

class GDFFAHJOKHP : public ::FGMEMAHOLPB
{
public:
	::MoleMole::SkillCharacterScriptConfig* _PDLCIOELBDN_k__BackingField; // 0xE8
	::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL; // 0xF0
	::System::Collections::Generic::HashSet_1<::System::String*>* FNJHAMJLBKL; // 0xF8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LILJEKGMLFK; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFFAHJOKHP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFFAHJOKHP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DFKNECOGAMJ(::MoleMole::SkillCharacterScriptConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SkillCharacterScriptConfig*))((::PBYTE)hIl2Cpp + GDFFAHJOKHP_DFKNECOGAMJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::System::UInt32 NAOOJMBJMCH, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::System::Int32 AFIGEKDGGDN, ::JEBGMFGGDGD CHLIJHOHMMP, ::MoleMole::Config::CampType AHEHPLEONLF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* EHLGKHKOFPK, ::System::Collections::Generic::HashSet_1<::System::String*>* FNJHAMJLBKL, ::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Int32 EMIGICKIPJI, ::System::Collections::Generic::List_1<::System::Int32>* IAKBLCJFIPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::JEBGMFGGDGD, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GDFFAHJOKHP_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, NAOOJMBJMCH, LHCBBLIBCLL, BDKLBPDBMGM, AFIGEKDGGDN, CHLIJHOHMMP, AHEHPLEONLF, EHLGKHKOFPK, FNJHAMJLBKL, JBNOFMDJJOL, MOILNIDNJKG, EMIGICKIPJI, IAKBLCJFIPL);
	}

	::MoleMole::SkillCharacterScriptConfig* CNLHKEFJCGE()
	{
		return ((::MoleMole::SkillCharacterScriptConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFFAHJOKHP_CNLHKEFJCGE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFFAHJOKHP_DDIGBPNLHBD_OFFSET))(this);
	}
};
