#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/DPONBPMDGMC_DBAFDDJLCHB.h"
#include "unitysdk/DPONBPMDGMC_NIEMMBJKEFH.h"

class AEALBMMDIFE;
class CCILMEKMDIL;
class CLNCICPGEBF;
class EAJEIJCCLDK;
class IHMPCBINOHO;
class KFMLGAKIBGF;
class NBJEMJCHICP;
class NHLDGCFEBDP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPONBPMDGMC_AEONMFFEDEN_OFFSET UNITYSDK_OFFSET(0x161E1930)
#define DPONBPMDGMC_AFBJHABEBMF_OFFSET UNITYSDK_OFFSET(0x161E04C0)
#define DPONBPMDGMC_AFKFKBMHDAL_OFFSET UNITYSDK_OFFSET(0x161E0470)
#define DPONBPMDGMC_CFMCINBOINN_OFFSET UNITYSDK_OFFSET(0x161E0E80)
#define DPONBPMDGMC_CFPBBFKJEMI_OFFSET UNITYSDK_OFFSET(0x161E1610)
#define DPONBPMDGMC_CKCOMEPEMCB_OFFSET UNITYSDK_OFFSET(0x161DF300)
#define DPONBPMDGMC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x161DE6F0)
#define DPONBPMDGMC_DJKHKEDPCAE_OFFSET UNITYSDK_OFFSET(0x161E0940)
#define DPONBPMDGMC_GALEHIFPCHH_OFFSET UNITYSDK_OFFSET(0x161E0C90)
#define DPONBPMDGMC_GJIBPJBEBHP_OFFSET UNITYSDK_OFFSET(0x161E1CD0)
#define DPONBPMDGMC_HMBPCHCHIHC_OFFSET UNITYSDK_OFFSET(0x161DFE40)
#define DPONBPMDGMC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x161E0C00)
#define DPONBPMDGMC_JDCBPAMHLIC_OFFSET UNITYSDK_OFFSET(0x161E0310)
#define DPONBPMDGMC_JMPPLDILOBM_OFFSET UNITYSDK_OFFSET(0x161DF130)
#define DPONBPMDGMC_KAEPLCDPCJA_OFFSET UNITYSDK_OFFSET(0x161DFFD0)
#define DPONBPMDGMC_LCFEJEKDJCH_OFFSET UNITYSDK_OFFSET(0x161DEB00)
#define DPONBPMDGMC_LEFGKIAJHOL_OFFSET UNITYSDK_OFFSET(0x161DF0E0)
#define DPONBPMDGMC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x161E0DF0)
#define DPONBPMDGMC_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x161E05A0)
#define DPONBPMDGMC_OIEMAOLMGNO_OFFSET UNITYSDK_OFFSET(0x161E01A0)
#define DPONBPMDGMC_OPPDIGEALBI_OFFSET UNITYSDK_OFFSET(0x161DEE60)
#define DPONBPMDGMC_UPDATE_OFFSET UNITYSDK_OFFSET(0x161DE8B0)
#define DPONBPMDGMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x161DEA70)
#define DPONBPMDGMC__CTOR_OFFSET UNITYSDK_OFFSET(0x161DEA20)

inline static constexpr unsigned int DPONBPMDGMC_TypeDefinitionIndex = 54578;

class DPONBPMDGMC : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::CCILMEKMDIL*>** StaticGet_EJNPFHLIMKC()
	{
		return (::System::Collections::Generic::List_1<::CCILMEKMDIL*>**)Il2CppClass::FromTypeDefinitionIndex(DPONBPMDGMC_TypeDefinitionIndex)->GetStaticField(0x4F060);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPONBPMDGMC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPONBPMDGMC__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPONBPMDGMC_UPDATE_OFFSET))(this);
	}

	::System::Void LCFEJEKDJCH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 IDEIPJFAEAI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + DPONBPMDGMC_LCFEJEKDJCH_OFFSET))(this, GKLLGGAELNG, IDEIPJFAEAI);
	}

	::System::Void LEFGKIAJHOL(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AJAMFBKGGFG, ::System::Int32 KMOMLHOALON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + DPONBPMDGMC_LEFGKIAJHOL_OFFSET))(this, AJAMFBKGGFG, KMOMLHOALON);
	}

	static ::System::Void JMPPLDILOBM(::NBJEMJCHICP* EMIIOKNNJFG, ::System::Int32& CBLGPPMLCLJ, ::System::Int32& MCOHOAKDFLK, ::System::Collections::Generic::List_1<::System::Int32>*& NOBCBOCOABG, ::System::Collections::Generic::List_1<::System::Int32>*& CBAAOOOGOME)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*, ::System::Int32&, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + DPONBPMDGMC_JMPPLDILOBM_OFFSET))(EMIIOKNNJFG, CBLGPPMLCLJ, MCOHOAKDFLK, NOBCBOCOABG, CBAAOOOGOME);
	}

	static ::System::Void KAEPLCDPCJA(::NBJEMJCHICP* EMIIOKNNJFG, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*, ::System::Single))((::PBYTE)hIl2Cpp + DPONBPMDGMC_KAEPLCDPCJA_OFFSET))(EMIIOKNNJFG, JIFKLPMPILA);
	}

	::System::Int32 OIEMAOLMGNO(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FOFHHLJNNAP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_OIEMAOLMGNO_OFFSET))(this, FOFHHLJNNAP);
	}

	static ::System::Void JDCBPAMHLIC(::NBJEMJCHICP* EMIIOKNNJFG)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_JDCBPAMHLIC_OFFSET))(EMIIOKNNJFG);
	}

	::EAJEIJCCLDK* OPPDIGEALBI(::AEALBMMDIFE* HBJOMBHDEDL)
	{
		return ((::EAJEIJCCLDK*(*)(::PVOID, ::AEALBMMDIFE*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_OPPDIGEALBI_OFFSET))(this, HBJOMBHDEDL);
	}

	::CLNCICPGEBF* AFBJHABEBMF(::AEALBMMDIFE* HBJOMBHDEDL)
	{
		return ((::CLNCICPGEBF*(*)(::PVOID, ::AEALBMMDIFE*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_AFBJHABEBMF_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HMBPCHCHIHC(::System::Int32 MCOHOAKDFLK, ::System::Int32& CBLGPPMLCLJ, ::System::Int32& KMOMLHOALON)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPONBPMDGMC_HMBPCHCHIHC_OFFSET))(MCOHOAKDFLK, CBLGPPMLCLJ, KMOMLHOALON);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::EAJEIJCCLDK* GALEHIFPCHH(::System::Collections::Generic::List_1<::EAJEIJCCLDK*>* EFLDMFCPIEJ)
	{
		return ((::EAJEIJCCLDK*(*)(::System::Collections::Generic::List_1<::EAJEIJCCLDK*>*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_GALEHIFPCHH_OFFSET))(EFLDMFCPIEJ);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPONBPMDGMC_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Int32 CKCOMEPEMCB(::NBJEMJCHICP* EMIIOKNNJFG, ::System::Collections::Generic::List_1<::System::Int32>*& NOBCBOCOABG, ::System::Collections::Generic::List_1<::System::Int32>*& CBAAOOOGOME)
	{
		return ((::System::Int32(*)(::NBJEMJCHICP*, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + DPONBPMDGMC_CKCOMEPEMCB_OFFSET))(EMIIOKNNJFG, NOBCBOCOABG, CBAAOOOGOME);
	}

	static ::System::Void CFMCINBOINN(::NBJEMJCHICP* EMIIOKNNJFG, ::System::Collections::Generic::List_1<::NHLDGCFEBDP*>* EPJCICHAFGK)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*, ::System::Collections::Generic::List_1<::NHLDGCFEBDP*>*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_CFMCINBOINN_OFFSET))(EMIIOKNNJFG, EPJCICHAFGK);
	}

	::KFMLGAKIBGF* AFKFKBMHDAL(::AEALBMMDIFE* HBJOMBHDEDL)
	{
		return ((::KFMLGAKIBGF*(*)(::PVOID, ::AEALBMMDIFE*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_AFKFKBMHDAL_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::System::Void AEONMFFEDEN(::NBJEMJCHICP* EMIIOKNNJFG, ::System::Int32 MCOHOAKDFLK, ::System::Collections::Generic::List_1<::System::Int32>* NOBCBOCOABG)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_AEONMFFEDEN_OFFSET))(EMIIOKNNJFG, MCOHOAKDFLK, NOBCBOCOABG);
	}

	static ::System::Void GJIBPJBEBHP(::NBJEMJCHICP* EMIIOKNNJFG, ::IHMPCBINOHO* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::NBJEMJCHICP*, ::IHMPCBINOHO*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_GJIBPJBEBHP_OFFSET))(EMIIOKNNJFG, PHHDCIKMJBO);
	}

	static ::System::Void CFPBBFKJEMI(::DPONBPMDGMC_DBAFDDJLCHB& param_0, ::DPONBPMDGMC_NIEMMBJKEFH& param_1)
	{
		return ((::System::Void(*)(::DPONBPMDGMC_DBAFDDJLCHB&, ::DPONBPMDGMC_NIEMMBJKEFH&))((::PBYTE)hIl2Cpp + DPONBPMDGMC_CFPBBFKJEMI_OFFSET))(param_0, param_1);
	}

	::System::Void DJKHKEDPCAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + DPONBPMDGMC_DJKHKEDPCAE_OFFSET))(this, GKLLGGAELNG, LCEPGOEFNCI);
	}
};
