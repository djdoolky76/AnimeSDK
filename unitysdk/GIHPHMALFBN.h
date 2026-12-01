#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class MAGJPKBNEIL;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define GIHPHMALFBN_AMBBMLAPHHM_OFFSET UNITYSDK_OFFSET(0x1751FA70)
#define GIHPHMALFBN_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x17521B80)
#define GIHPHMALFBN_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1751E450)
#define GIHPHMALFBN_DCNPHDAMKMH_OFFSET UNITYSDK_OFFSET(0x1751F490)
#define GIHPHMALFBN_DEALJIJOCFC_1_OFFSET UNITYSDK_OFFSET(0x17522F40)
#define GIHPHMALFBN_DEALJIJOCFC_OFFSET UNITYSDK_OFFSET(0x17522CF0)
#define GIHPHMALFBN_DIFKAHOCALE_OFFSET UNITYSDK_OFFSET(0x1751E6D0)
#define GIHPHMALFBN_EJOFMKBFDAD_OFFSET UNITYSDK_OFFSET(0x17521900)
#define GIHPHMALFBN_FGJIEODHBOF_OFFSET UNITYSDK_OFFSET(0x17521750)
#define GIHPHMALFBN_HFPAKFOJKPF_OFFSET UNITYSDK_OFFSET(0x1751F820)
#define GIHPHMALFBN_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1751F400)
#define GIHPHMALFBN_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1751FBC0)
#define GIHPHMALFBN_JGCNNJMMCIP_OFFSET UNITYSDK_OFFSET(0x175228E0)
#define GIHPHMALFBN_JPFJJGCDBLE_OFFSET UNITYSDK_OFFSET(0x17522580)
#define GIHPHMALFBN_KLJNGNOKJPC_OFFSET UNITYSDK_OFFSET(0x175215A0)
#define GIHPHMALFBN_LCKKBPPLICE_OFFSET UNITYSDK_OFFSET(0x1751ED60)
#define GIHPHMALFBN_LEIICOHHHEC_OFFSET UNITYSDK_OFFSET(0x1751EEB0)
#define GIHPHMALFBN_OOJFAGKDGMJ_OFFSET UNITYSDK_OFFSET(0x1751F8A0)
#define GIHPHMALFBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1751E680)

inline static constexpr unsigned int GIHPHMALFBN_TypeDefinitionIndex = 69886;

class GIHPHMALFBN : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIHPHMALFBN__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void DIFKAHOCALE(::MAGJPKBNEIL* CMLJEFFHHKF)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_DIFKAHOCALE_OFFSET))(CMLJEFFHHKF);
	}

	static ::System::Int32 LCKKBPPLICE(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Boolean BAOFJNDGGCL, ::System::String* NPKNEPONNOF, ::System::Boolean HJKBAJNKEDO)
	{
		return ((::System::Int32(*)(::MAGJPKBNEIL*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIHPHMALFBN_LCKKBPPLICE_OFFSET))(CMLJEFFHHKF, BAOFJNDGGCL, NPKNEPONNOF, HJKBAJNKEDO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::Collider* DCNPHDAMKMH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 OJOFHKBFGGH)
	{
		return ((::UnityEngine::Collider*(*)(::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + GIHPHMALFBN_DCNPHDAMKMH_OFFSET))(GKLLGGAELNG, OJOFHKBFGGH);
	}

	static ::System::Void HFPAKFOJKPF(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Boolean EEHFOCIJEEI, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GIHPHMALFBN_HFPAKFOJKPF_OFFSET))(CMLJEFFHHKF, EEHFOCIJEEI, BAOFJNDGGCL);
	}

	static ::System::Void OOJFAGKDGMJ(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_OOJFAGKDGMJ_OFFSET))(GBKFBFNDLCL, GKLLGGAELNG);
	}

	static ::System::Int32 AMBBMLAPHHM(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Boolean BAOFJNDGGCL, ::System::String* NPKNEPONNOF, ::System::Boolean HJKBAJNKEDO)
	{
		return ((::System::Int32(*)(::MAGJPKBNEIL*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIHPHMALFBN_AMBBMLAPHHM_OFFSET))(CMLJEFFHHKF, BAOFJNDGGCL, NPKNEPONNOF, HJKBAJNKEDO);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GIHPHMALFBN_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void KLJNGNOKJPC(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Int32 BIOCAHKFBAA, ::System::String* NPKNEPONNOF, ::System::Boolean HJKBAJNKEDO)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIHPHMALFBN_KLJNGNOKJPC_OFFSET))(CMLJEFFHHKF, BIOCAHKFBAA, NPKNEPONNOF, HJKBAJNKEDO);
	}

	static ::System::Void FGJIEODHBOF(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Int32 BIOCAHKFBAA, ::System::String* NPKNEPONNOF, ::System::Boolean HJKBAJNKEDO)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIHPHMALFBN_FGJIEODHBOF_OFFSET))(CMLJEFFHHKF, BIOCAHKFBAA, NPKNEPONNOF, HJKBAJNKEDO);
	}

	static ::System::Void EJOFMKBFDAD(::MAGJPKBNEIL* CMLJEFFHHKF)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_EJOFMKBFDAD_OFFSET))(CMLJEFFHHKF);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void JPFJJGCDBLE(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Boolean BAOFJNDGGCL, ::System::Int32 ABPJOIAFCAM, ::System::Collections::Generic::List_1<::System::Int32>*& BHLDDDEKOBA)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + GIHPHMALFBN_JPFJJGCDBLE_OFFSET))(CMLJEFFHHKF, BAOFJNDGGCL, ABPJOIAFCAM, BHLDDDEKOBA);
	}

	static ::System::Void JGCNNJMMCIP(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Int32 ABPJOIAFCAM, ::System::Collections::Generic::List_1<::System::Int32>*& BHLDDDEKOBA)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + GIHPHMALFBN_JGCNNJMMCIP_OFFSET))(CMLJEFFHHKF, ABPJOIAFCAM, BHLDDDEKOBA);
	}

	static ::System::Boolean DEALJIJOCFC(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::System::Int32 MJAGHKAMBAB)
	{
		return ((::System::Boolean(*)(::MAGJPKBNEIL*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GIHPHMALFBN_DEALJIJOCFC_OFFSET))(CMLJEFFHHKF, JIABBLMPECO, MJAGHKAMBAB);
	}

	static ::System::Void LEIICOHHHEC(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::String* NPKNEPONNOF)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::String*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_LEIICOHHHEC_OFFSET))(CMLJEFFHHKF, NPKNEPONNOF);
	}

	static ::System::Boolean DEALJIJOCFC_1(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::System::Int32>* OJJLBHJILBP)
	{
		return ((::System::Boolean(*)(::MAGJPKBNEIL*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GIHPHMALFBN_DEALJIJOCFC_1_OFFSET))(CMLJEFFHHKF, JIABBLMPECO, OJJLBHJILBP);
	}
};
