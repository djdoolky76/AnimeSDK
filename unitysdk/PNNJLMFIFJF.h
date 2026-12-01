#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class PNNJLMFIFJF_DFMCIIFBAGG;
class PNNJLMFIFJF_FLOOGCIFCJF;
class PNNJLMFIFJF_IGBENKIHKNA;
namespace MoleMole::Config { class ConfigUIAnimationFunctionSet; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2Index; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNNJLMFIFJF_ABNNKFPJKMO_OFFSET UNITYSDK_OFFSET(0x1D0DD670)
#define PNNJLMFIFJF_AKDOCKFPPBB_OFFSET UNITYSDK_OFFSET(0x1D0DD460)
#define PNNJLMFIFJF_BFOMPHCNOMI_OFFSET UNITYSDK_OFFSET(0x1D0DC9D0)
#define PNNJLMFIFJF_EFDBGMIEFCG_OFFSET UNITYSDK_OFFSET(0x1D0DD020)
#define PNNJLMFIFJF_EMDBPGBFDOC_OFFSET UNITYSDK_OFFSET(0x1D0DCE80)
#define PNNJLMFIFJF_FDIONGHHMNO_OFFSET UNITYSDK_OFFSET(0x1D0DE640)
#define PNNJLMFIFJF_HCNIBDLOMKK_OFFSET UNITYSDK_OFFSET(0x1D0DE3C0)
#define PNNJLMFIFJF_INDEJGMANCK_OFFSET UNITYSDK_OFFSET(0x1D0DE180)
#define PNNJLMFIFJF_KHJPHNPCKOD_OFFSET UNITYSDK_OFFSET(0x1D0DCF90)
#define PNNJLMFIFJF_LABMNDFEHBO_OFFSET UNITYSDK_OFFSET(0x1D0DE760)
#define PNNJLMFIFJF_LDFHDGLBEND_OFFSET UNITYSDK_OFFSET(0x1D0DCFA0)
#define PNNJLMFIFJF_LFPECOANKDP_OFFSET UNITYSDK_OFFSET(0x1D0DE170)
#define PNNJLMFIFJF_MCKAAILBFEB_OFFSET UNITYSDK_OFFSET(0x1D0DD8D0)
#define PNNJLMFIFJF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1D0DE570)
#define PNNJLMFIFJF_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x1D0DDCD0)
#define PNNJLMFIFJF_NHKDJMHBIHC_OFFSET UNITYSDK_OFFSET(0x1D0DDCE0)
#define PNNJLMFIFJF_NIMKJBIDILC_OFFSET UNITYSDK_OFFSET(0x1D0DD630)
#define PNNJLMFIFJF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1D0DC770)
#define PNNJLMFIFJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0DC930)
#define PNNJLMFIFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DC530)

inline static constexpr unsigned int PNNJLMFIFJF_TypeDefinitionIndex = 88185;

class PNNJLMFIFJF
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>** StaticGet_JILLOOGIFEH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>**)Il2CppClass::FromTypeDefinitionIndex(PNNJLMFIFJF_TypeDefinitionIndex)->GetStaticField(0x42E90);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>* KIJNEBOEAPK; // 0x28
	::PNNJLMFIFJF_IGBENKIHKNA* _OEBGPHGIKEH_k__BackingField; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>* HAMGINLAILP; // 0x38
	::PNNJLMFIFJF_DFMCIIFBAGG* _LOPKDODKPCM_k__BackingField; // 0x40
	::PNNJLMFIFJF_FLOOGCIFCJF* _EHGEJLLEMHO_k__BackingField; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*>* FPPAAGLIDCE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNNJLMFIFJF__CCTOR_OFFSET))();
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Void BFOMPHCNOMI(::System::String* KLCJAAMOHDC, ::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_BFOMPHCNOMI_OFFSET))(this, KLCJAAMOHDC, JJFLDBGACAE, CJOMFDLAFLI);
	}

	::System::Void EMDBPGBFDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_EMDBPGBFDOC_OFFSET))(this);
	}

	::PNNJLMFIFJF_IGBENKIHKNA* KHJPHNPCKOD()
	{
		return ((::PNNJLMFIFJF_IGBENKIHKNA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_KHJPHNPCKOD_OFFSET))(this);
	}

	static ::System::String* LDFHDGLBEND(::System::String* COJHGAPJFHC)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_LDFHDGLBEND_OFFSET))(COJHGAPJFHC);
	}

	::System::Void EFDBGMIEFCG(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigUIScriptableAnimationV2* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigUIScriptableAnimationV2*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_EFDBGMIEFCG_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>* NIMKJBIDILC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_NIMKJBIDILC_OFFSET))(this);
	}

	::System::Boolean ABNNKFPJKMO(::System::String* COJHGAPJFHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_ABNNKFPJKMO_OFFSET))(this, COJHGAPJFHC);
	}

	::System::Boolean MCKAAILBFEB(::System::String* COJHGAPJFHC, ::MoleMole::Config::ConfigUIAnimationFunctionSet*& MJMENHJNFOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*&))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_MCKAAILBFEB_OFFSET))(this, COJHGAPJFHC, MJMENHJNFOP);
	}

	::PNNJLMFIFJF_FLOOGCIFCJF* NEJBIFPNGHM()
	{
		return ((::PNNJLMFIFJF_FLOOGCIFCJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Void NHKDJMHBIHC(::MoleMole::Config::ConfigUIScriptableAnimationV2Index* BKJDGFIJIIB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimationV2Index*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_NHKDJMHBIHC_OFFSET))(this, BKJDGFIJIIB);
	}

	::PNNJLMFIFJF_DFMCIIFBAGG* LFPECOANKDP()
	{
		return ((::PNNJLMFIFJF_DFMCIIFBAGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_LFPECOANKDP_OFFSET))(this);
	}

	::System::Void AKDOCKFPPBB(::System::String* KLCJAAMOHDC, ::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_AKDOCKFPPBB_OFFSET))(this, KLCJAAMOHDC, GFHIGMFALEB);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>* INDEJGMANCK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_INDEJGMANCK_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::String*>* HCNIBDLOMKK()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_HCNIBDLOMKK_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FDIONGHHMNO(::System::String* COJHGAPJFHC, ::MoleMole::Config::ConfigUIAnimationFunctionSet*& MJMENHJNFOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*&))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FDIONGHHMNO_OFFSET))(this, COJHGAPJFHC, MJMENHJNFOP);
	}

	::System::Void LABMNDFEHBO(::System::String* COJHGAPJFHC, ::System::Boolean JJFLDBGACAE, ::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>*))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_LABMNDFEHBO_OFFSET))(this, COJHGAPJFHC, JJFLDBGACAE, CJOMFDLAFLI);
	}
};
