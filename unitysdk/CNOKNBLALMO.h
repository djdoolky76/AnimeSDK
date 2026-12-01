#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerable; }

#define CNOKNBLALMO_BBDCDAJALLK_OFFSET UNITYSDK_OFFSET(0x192D14F0)
#define CNOKNBLALMO_DIKICHGIMAD_OFFSET UNITYSDK_OFFSET(0x192D14D0)
#define CNOKNBLALMO_DPDDIGOFABL_OFFSET UNITYSDK_OFFSET(0x192D10E0)
#define CNOKNBLALMO_ECGONNHOKHJ_OFFSET UNITYSDK_OFFSET(0x192D1570)
#define CNOKNBLALMO_GCCIBGKOFOH_OFFSET UNITYSDK_OFFSET(0x192D1590)
#define CNOKNBLALMO_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x192D1560)
#define CNOKNBLALMO_JHPNBBOKIGP_OFFSET UNITYSDK_OFFSET(0x192D1090)
#define CNOKNBLALMO_JNBAIKCFALH_OFFSET UNITYSDK_OFFSET(0x192D14E0)
#define CNOKNBLALMO_KCLLNHCAKPO_OFFSET UNITYSDK_OFFSET(0x192D1190)
#define CNOKNBLALMO_KGEKKPFNBDP_OFFSET UNITYSDK_OFFSET(0x192D1580)
#define CNOKNBLALMO_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x192D14B0)
#define CNOKNBLALMO_MKELFBGDMPM_OFFSET UNITYSDK_OFFSET(0x192D14C0)
#define CNOKNBLALMO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x192D1500)
#define CNOKNBLALMO_OIHOLAINHLL_OFFSET UNITYSDK_OFFSET(0x192D0F00)
#define CNOKNBLALMO_ONCLICK_OFFSET UNITYSDK_OFFSET(0x192D0FC0)
#define CNOKNBLALMO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x192D10F0)
#define CNOKNBLALMO__CTOR_OFFSET UNITYSDK_OFFSET(0x192D0DA0)

inline static constexpr unsigned int CNOKNBLALMO_TypeDefinitionIndex = 85626;

class CNOKNBLALMO : public ::System::Object
{
public:
	::MoleMole::MonoGamepadNavigatableList* _DPGNNGFNPHH_k__BackingField; // 0x10
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x18
	::System::Action_1<::System::Int32>* _AJMMCEIGHBD_k__BackingField; // 0x20
	::System::Int32 _IDPIMHHFJOE_k__BackingField; // 0x28
	::System::Int32 _DNBBGHKLFIA_k__BackingField; // 0x2C

	::System::Void _ctor(::MonoUITableScrollV2* MDLKMNGAIGK, ::System::Action* AKPJKDIEIPJ, ::MoleMole::MonoGamepadNavigatableList* CPEBOBMPPKI)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*, ::System::Action*, ::MoleMole::MonoGamepadNavigatableList*))((::PBYTE)hIl2Cpp + CNOKNBLALMO__CTOR_OFFSET))(this, MDLKMNGAIGK, AKPJKDIEIPJ, CPEBOBMPPKI);
	}

	::System::Void OnClick(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNOKNBLALMO_ONCLICK_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void DPDDIGOFABL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNOKNBLALMO_DPDDIGOFABL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJPMNEMEHCJ(::System::Collections::IEnumerable* MINOLPJCLLP, ::System::Int32 GDCHCLIPDPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerable*, ::System::Int32))((::PBYTE)hIl2Cpp + CNOKNBLALMO_PJPMNEMEHCJ_OFFSET))(this, MINOLPJCLLP, GDCHCLIPDPB);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + CNOKNBLALMO_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MKELFBGDMPM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNOKNBLALMO_MKELFBGDMPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OIHOLAINHLL(::System::Action_1<::System::Int32>* DNOHMBPMGJI, ::System::Boolean FHGPMNMHMCN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CNOKNBLALMO_OIHOLAINHLL_OFFSET))(this, DNOHMBPMGJI, FHGPMNMHMCN);
	}

	::System::Void DIKICHGIMAD(::System::Action_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CNOKNBLALMO_DIKICHGIMAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JNBAIKCFALH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_JNBAIKCFALH_OFFSET))(this);
	}

	::MoleMole::MonoGamepadNavigatableList* BBDCDAJALLK()
	{
		return ((::MoleMole::MonoGamepadNavigatableList*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_BBDCDAJALLK_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_NBKJJDCPCPM_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Int32 ECGONNHOKHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_ECGONNHOKHJ_OFFSET))(this);
	}

	::System::Void KCLLNHCAKPO(::System::Int32 BIOCAHKFBAA, ::System::Boolean KOFAEFFENCN, ::System::Boolean ICLFNNPOFHD, ::System::Boolean LDIKNOAFKOD, ::System::Boolean CBGIHGHDADK, ::System::Boolean DHHIGIPKPMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CNOKNBLALMO_KCLLNHCAKPO_OFFSET))(this, BIOCAHKFBAA, KOFAEFFENCN, ICLFNNPOFHD, LDIKNOAFKOD, CBGIHGHDADK, DHHIGIPKPMF);
	}

	::System::Void KGEKKPFNBDP(::MoleMole::MonoGamepadNavigatableList* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadNavigatableList*))((::PBYTE)hIl2Cpp + CNOKNBLALMO_KGEKKPFNBDP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Int32>* GCCIBGKOFOH()
	{
		return ((::System::Action_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOKNBLALMO_GCCIBGKOFOH_OFFSET))(this);
	}

	::System::Void JHPNBBOKIGP(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNOKNBLALMO_JHPNBBOKIGP_OFFSET))(this, BIOCAHKFBAA);
	}
};
