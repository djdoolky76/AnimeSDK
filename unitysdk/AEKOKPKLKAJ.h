#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGMBFOIDCPI.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AEKOKPKLKAJ_AIMKJMGNKKF_OFFSET UNITYSDK_OFFSET(0x164F99E0)
#define AEKOKPKLKAJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x164FB300)
#define AEKOKPKLKAJ_EGMAJFECLLJ_OFFSET UNITYSDK_OFFSET(0x164F91D0)
#define AEKOKPKLKAJ_FPOINPPHIOJ_OFFSET UNITYSDK_OFFSET(0x164F9DA0)
#define AEKOKPKLKAJ_GFCOLEMCEKM_OFFSET UNITYSDK_OFFSET(0x164FB040)
#define AEKOKPKLKAJ_GOFCMNGLPGB_OFFSET UNITYSDK_OFFSET(0x164FAA70)
#define AEKOKPKLKAJ_HLLGPNMMIIG_OFFSET UNITYSDK_OFFSET(0x164F95B0)
#define AEKOKPKLKAJ_JCOLOFGPJHK_OFFSET UNITYSDK_OFFSET(0x164FABC0)
#define AEKOKPKLKAJ_JHELJADCFCP_OFFSET UNITYSDK_OFFSET(0x164FAA50)
#define AEKOKPKLKAJ_KPCGINFJCBF_OFFSET UNITYSDK_OFFSET(0x164FA820)
#define AEKOKPKLKAJ_LNNHEFPLLKL_OFFSET UNITYSDK_OFFSET(0x164FAD90)
#define AEKOKPKLKAJ_NNBLCNNEHMG_OFFSET UNITYSDK_OFFSET(0x164FA060)
#define AEKOKPKLKAJ_OIBHNFJMIPK_OFFSET UNITYSDK_OFFSET(0x164FA5E0)
#define AEKOKPKLKAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x164F91C0)
#define AEKOKPKLKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x164F8E60)

inline static constexpr unsigned int AEKOKPKLKAJ_TypeDefinitionIndex = 93935;

class AEKOKPKLKAJ : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ABOHKONNKKF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AEKOKPKLKAJ_TypeDefinitionIndex)->GetStaticField(0x15030);
	}
	::System::Collections::Generic::Dictionary_2<::MGMBFOIDCPI, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* GHFMPHMDHNL; // 0x10
	::UnityEngine::GameObject* MPEOJMLHDLB; // 0x18
	::System::Collections::Generic::List_1<::System::Type*>* HBHLMBLDDOJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::MGMBFOIDCPI, ::System::Object*>* CBDELEPOANG; // 0x28
	::System::Collections::Generic::Dictionary_2<::MGMBFOIDCPI, ::System::Object*>* MLNEHIIJLPN; // 0x30
	::System::Collections::Generic::Dictionary_2<::MGMBFOIDCPI, ::UnityEngine::Transform*>* EOAHILDJDOM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEKOKPKLKAJ__CCTOR_OFFSET))();
	}

	::System::Void EGMAJFECLLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_EGMAJFECLLJ_OFFSET))(this);
	}

	::System::Void AIMKJMGNKKF(::MoleMole::UIWindowController* HBKFPLDFIGD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_AIMKJMGNKKF_OFFSET))(this, HBKFPLDFIGD);
	}

	::System::Void NNBLCNNEHMG(::MGMBFOIDCPI BOCFBPKKPGA, ::UnityEngine::GameObject* LFBNOKMPBLP, ::System::Boolean BBOKDKABBFC)
	{
		return ((::System::Void(*)(::PVOID, ::MGMBFOIDCPI, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_NNBLCNNEHMG_OFFSET))(this, BOCFBPKKPGA, LFBNOKMPBLP, BBOKDKABBFC);
	}

	static ::MGMBFOIDCPI OIBHNFJMIPK(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::MGMBFOIDCPI(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_OIBHNFJMIPK_OFFSET))(OIGIELJFAAM);
	}

	::System::Void KPCGINFJCBF(::MoleMole::UIWidgetController* GPMBJCKOIOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWidgetController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_KPCGINFJCBF_OFFSET))(this, GPMBJCKOIOG);
	}

	::UnityEngine::Transform* JHELJADCFCP()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_JHELJADCFCP_OFFSET))(this);
	}

	::System::Int32 GOFCMNGLPGB(::MGMBFOIDCPI BOCFBPKKPGA)
	{
		return ((::System::Int32(*)(::PVOID, ::MGMBFOIDCPI))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_GOFCMNGLPGB_OFFSET))(this, BOCFBPKKPGA);
	}

	::System::Boolean JCOLOFGPJHK(::MGMBFOIDCPI BOCFBPKKPGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MGMBFOIDCPI))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_JCOLOFGPJHK_OFFSET))(this, BOCFBPKKPGA);
	}

	::System::Void HLLGPNMMIIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_HLLGPNMMIIG_OFFSET))(this);
	}

	::UnityEngine::Transform* LNNHEFPLLKL(::MGMBFOIDCPI GJAIDBBKNBF, ::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::MGMBFOIDCPI, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_LNNHEFPLLKL_OFFSET))(this, GJAIDBBKNBF, OIGIELJFAAM);
	}

	::UnityEngine::GameObject* GFCOLEMCEKM(::MGMBFOIDCPI BOCFBPKKPGA)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::MGMBFOIDCPI))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_GFCOLEMCEKM_OFFSET))(this, BOCFBPKKPGA);
	}

	::System::Void FPOINPPHIOJ(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_FPOINPPHIOJ_OFFSET))(this, OIGIELJFAAM);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_CIMGJNBCKKP_OFFSET))(this);
	}
};
