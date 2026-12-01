#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class OOLDNKJLBEK;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDGPJEIOMEC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x16255970)
#define JDGPJEIOMEC_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x16255D60)
#define JDGPJEIOMEC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x162553B0)
#define JDGPJEIOMEC_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x16255770)
#define JDGPJEIOMEC_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x16256730)
#define JDGPJEIOMEC_IANOMFIGMLA_OFFSET UNITYSDK_OFFSET(0x162559B0)
#define JDGPJEIOMEC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16256E70)
#define JDGPJEIOMEC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16255600)
#define JDGPJEIOMEC_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x16255DF0)
#define JDGPJEIOMEC_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x16255930)
#define JDGPJEIOMEC_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x162566A0)
#define JDGPJEIOMEC_PHOEIJCKAKM_OFFSET UNITYSDK_OFFSET(0x16256F00)
#define JDGPJEIOMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x162558E0)

inline static constexpr unsigned int JDGPJEIOMEC_TypeDefinitionIndex = 96715;

class JDGPJEIOMEC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_LATEUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_FIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_ANNJEGKCDHP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean IANOMFIGMLA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_IANOMFIGMLA_OFFSET))(GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void MIGGKCKPLPP(::OOLDNKJLBEK* PLLHBOOCGCG, ::System::Int32 NBAOLFAGBAM, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::String*>*>* BFBLLKHEIBC)
	{
		return ((::System::Void(*)(::OOLDNKJLBEK*, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_MIGGKCKPLPP_OFFSET))(PLLHBOOCGCG, NBAOLFAGBAM, BFBLLKHEIBC);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void PHOEIJCKAKM(::OOLDNKJLBEK* CDEBDOCOJCM)
	{
		return ((::System::Void(*)(::OOLDNKJLBEK*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC_PHOEIJCKAKM_OFFSET))(CDEBDOCOJCM);
	}
};
