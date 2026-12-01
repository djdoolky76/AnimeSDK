#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIAnimationFunctionSet; }
namespace MoleMole::Config { class ConfigUIScriptableAnimSpecialNum; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2Index; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBIIPJOKLJG_ABNNKFPJKMO_OFFSET UNITYSDK_OFFSET(0x183B71A0)
#define LBIIPJOKLJG_AKDOCKFPPBB_OFFSET UNITYSDK_OFFSET(0x183B99B0)
#define LBIIPJOKLJG_BFOMPHCNOMI_OFFSET UNITYSDK_OFFSET(0x183BA110)
#define LBIIPJOKLJG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x183B7080)
#define LBIIPJOKLJG_BPHNICGCOMA_OFFSET UNITYSDK_OFFSET(0x183B9F00)
#define LBIIPJOKLJG_EBKBDGEDNKO_OFFSET UNITYSDK_OFFSET(0x183BA080)
#define LBIIPJOKLJG_EFDBGMIEFCG_OFFSET UNITYSDK_OFFSET(0x183B94D0)
#define LBIIPJOKLJG_EMDBPGBFDOC_OFFSET UNITYSDK_OFFSET(0x183B74B0)
#define LBIIPJOKLJG_FDIONGHHMNO_OFFSET UNITYSDK_OFFSET(0x183B7F60)
#define LBIIPJOKLJG_GDCCACGBBLC_OFFSET UNITYSDK_OFFSET(0x183BA600)
#define LBIIPJOKLJG_GJMCAFEPPFL_OFFSET UNITYSDK_OFFSET(0x183B9D20)
#define LBIIPJOKLJG_HCNIBDLOMKK_OFFSET UNITYSDK_OFFSET(0x183B7560)
#define LBIIPJOKLJG_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x183B9C00)
#define LBIIPJOKLJG_INDEJGMANCK_OFFSET UNITYSDK_OFFSET(0x183B7780)
#define LBIIPJOKLJG_JDHGMPBDFEB_OFFSET UNITYSDK_OFFSET(0x183B89A0)
#define LBIIPJOKLJG_JPEFGNEHLAO_OFFSET UNITYSDK_OFFSET(0x183B8EF0)
#define LBIIPJOKLJG_LABMNDFEHBO_OFFSET UNITYSDK_OFFSET(0x183B7BA0)
#define LBIIPJOKLJG_LDFHDGLBEND_OFFSET UNITYSDK_OFFSET(0x183B7B20)
#define LBIIPJOKLJG_LEBNBLPIECD_OFFSET UNITYSDK_OFFSET(0x183B8A30)
#define LBIIPJOKLJG_LIGIFFFAOCA_OFFSET UNITYSDK_OFFSET(0x183B8230)
#define LBIIPJOKLJG_MCKAAILBFEB_OFFSET UNITYSDK_OFFSET(0x183B9070)
#define LBIIPJOKLJG_NHKDJMHBIHC_OFFSET UNITYSDK_OFFSET(0x183BA730)
#define LBIIPJOKLJG_NIMKJBIDILC_OFFSET UNITYSDK_OFFSET(0x183B8760)
#define LBIIPJOKLJG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x183B6F70)
#define LBIIPJOKLJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x183B6CC0)

inline static constexpr unsigned int LBIIPJOKLJG_TypeDefinitionIndex = 48177;

class LBIIPJOKLJG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>** StaticGet_KIJNEBOEAPK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CD0);
	}
	static ::MoleMole::Config::ConfigUIScriptableAnimSpecialNum** StaticGet_ACCAEHDBFFL()
	{
		return (::MoleMole::Config::ConfigUIScriptableAnimSpecialNum**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CD8);
	}
	static ::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>** StaticGet_EGGKLIBAMEK()
	{
		return (::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CE0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>** StaticGet_JILLOOGIFEH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CE8);
	}
	static ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Object*>** StaticGet_OOIHLOOHBBM()
	{
		return (::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CF0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>** StaticGet_HAMGINLAILP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34CF8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*>** StaticGet_FPPAAGLIDCE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0x34D00);
	}
	static ::System::Int32* StaticGet_FCJLBMIJKEN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0xB5F0);
	}
	static ::System::Boolean* StaticGet_KCGJPNCIFKF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0xB5F4);
	}
	static ::System::Int32* StaticGet_PDMPNAOFNKO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0xB5F8);
	}
	static ::System::Int32* StaticGet_EJFKNDEIMHL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LBIIPJOKLJG_TypeDefinitionIndex)->GetStaticField(0xB5FC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean ABNNKFPJKMO(::System::String* COJHGAPJFHC)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_ABNNKFPJKMO_OFFSET))(COJHGAPJFHC);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::String*>* HCNIBDLOMKK()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_HCNIBDLOMKK_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>* INDEJGMANCK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UISpecialNumGroup*>*(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_INDEJGMANCK_OFFSET))();
	}

	static ::System::String* LDFHDGLBEND(::System::String* COJHGAPJFHC)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_LDFHDGLBEND_OFFSET))(COJHGAPJFHC);
	}

	static ::System::Void LABMNDFEHBO(::System::String* COJHGAPJFHC, ::System::Boolean JJFLDBGACAE, ::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_LABMNDFEHBO_OFFSET))(COJHGAPJFHC, JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>* NIMKJBIDILC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*>*(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_NIMKJBIDILC_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean FDIONGHHMNO(::System::String* COJHGAPJFHC, ::MoleMole::Config::ConfigUIAnimationFunctionSet*& MJMENHJNFOP)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*&))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_FDIONGHHMNO_OFFSET))(COJHGAPJFHC, MJMENHJNFOP);
	}

	static ::System::Void LIGIFFFAOCA(::Foundation::AssetPath GFHIGMFALEB, ::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_LIGIFFFAOCA_OFFSET))(GFHIGMFALEB, JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void JPEFGNEHLAO(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_JPEFGNEHLAO_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean MCKAAILBFEB(::System::String* COJHGAPJFHC, ::MoleMole::Config::ConfigUIAnimationFunctionSet*& MJMENHJNFOP)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigUIAnimationFunctionSet*&))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_MCKAAILBFEB_OFFSET))(COJHGAPJFHC, MJMENHJNFOP);
	}

	static ::System::Void LEBNBLPIECD(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_LEBNBLPIECD_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void EMDBPGBFDOC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_EMDBPGBFDOC_OFFSET))();
	}

	static ::System::Void EFDBGMIEFCG(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigUIScriptableAnimationV2* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::MoleMole::Config::ConfigUIScriptableAnimationV2*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_EFDBGMIEFCG_OFFSET))(GFHIGMFALEB, HBJOMBHDEDL);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void BFOMPHCNOMI(::System::String* KLCJAAMOHDC, ::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_BFOMPHCNOMI_OFFSET))(KLCJAAMOHDC, JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void EBKBDGEDNKO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_EBKBDGEDNKO_OFFSET))();
	}

	static ::System::Void GJMCAFEPPFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_GJMCAFEPPFL_OFFSET))();
	}

	static ::System::Void GDCCACGBBLC(::System::Collections::Generic::List_1<::System::Action*>* GEOOANDLOPP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Action*>*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_GDCCACGBBLC_OFFSET))(GEOOANDLOPP);
	}

	static ::System::Void BPHNICGCOMA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBIIPJOKLJG_BPHNICGCOMA_OFFSET))();
	}

	static ::System::Void NHKDJMHBIHC(::MoleMole::Config::ConfigUIScriptableAnimationV2Index* BKJDGFIJIIB)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigUIScriptableAnimationV2Index*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_NHKDJMHBIHC_OFFSET))(BKJDGFIJIIB);
	}

	static ::System::Void AKDOCKFPPBB(::System::String* KLCJAAMOHDC, ::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Void(*)(::System::String*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_AKDOCKFPPBB_OFFSET))(KLCJAAMOHDC, GFHIGMFALEB);
	}

	static ::System::Void JDHGMPBDFEB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_JDHGMPBDFEB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
