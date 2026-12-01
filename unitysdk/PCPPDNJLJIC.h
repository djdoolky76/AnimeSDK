#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BNMIMPBFEFI;
class HJHDHIOGGAI;
class JJDINHPGNHN;
class KKEHAOIECHE;
class KKMPEHCGCON;
class LAJFDLNCNEH;
class PKPBOALJKHM;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define PCPPDNJLJIC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x18E47B20)
#define PCPPDNJLJIC_APCDPLCFPAF_OFFSET UNITYSDK_OFFSET(0x18E48670)
#define PCPPDNJLJIC_BKGOJDBCGNE_OFFSET UNITYSDK_OFFSET(0x18E48A40)
#define PCPPDNJLJIC_CDBFKBHMAGG_OFFSET UNITYSDK_OFFSET(0x18E46770)
#define PCPPDNJLJIC_CFCKCBAIPJO_OFFSET UNITYSDK_OFFSET(0x18E46570)
#define PCPPDNJLJIC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18E45F00)
#define PCPPDNJLJIC_EKNBGDACGHK_OFFSET UNITYSDK_OFFSET(0x18E47850)
#define PCPPDNJLJIC_ICNMIKFDEOD_OFFSET UNITYSDK_OFFSET(0x18E47260)
#define PCPPDNJLJIC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18E48430)
#define PCPPDNJLJIC_IILPIBHJGOD_OFFSET UNITYSDK_OFFSET(0x18E468E0)
#define PCPPDNJLJIC_INLCIPJLOHJ_OFFSET UNITYSDK_OFFSET(0x18E47CB0)
#define PCPPDNJLJIC_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18E48B10)
#define PCPPDNJLJIC_JFPKONOGGEA_OFFSET UNITYSDK_OFFSET(0x18E47480)
#define PCPPDNJLJIC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18E47E40)
#define PCPPDNJLJIC_NCLLONEHKBP_OFFSET UNITYSDK_OFFSET(0x18E47ED0)
#define PCPPDNJLJIC_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x18E484C0)
#define PCPPDNJLJIC_PELALEFHGDB_OFFSET UNITYSDK_OFFSET(0x18E46A30)
#define PCPPDNJLJIC_UPDATE_OFFSET UNITYSDK_OFFSET(0x18E463B0)
#define PCPPDNJLJIC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E46520)

inline static constexpr unsigned int PCPPDNJLJIC_TypeDefinitionIndex = 68137;

class PCPPDNJLJIC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPDNJLJIC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_UPDATE_OFFSET))(this);
	}

	::System::Boolean CFCKCBAIPJO(::LAJFDLNCNEH* CMAKAMFLCCB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::LAJFDLNCNEH*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_CFCKCBAIPJO_OFFSET))(this, CMAKAMFLCCB, GKLLGGAELNG);
	}

	static ::System::Void CDBFKBHMAGG(::JJDINHPGNHN* PJAPHHMDLFB)
	{
		return ((::System::Void(*)(::JJDINHPGNHN*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_CDBFKBHMAGG_OFFSET))(PJAPHHMDLFB);
	}

	static ::System::Void IILPIBHJGOD(::JJDINHPGNHN* PJAPHHMDLFB)
	{
		return ((::System::Void(*)(::JJDINHPGNHN*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_IILPIBHJGOD_OFFSET))(PJAPHHMDLFB);
	}

	::System::Void PELALEFHGDB(::KKMPEHCGCON* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::KKMPEHCGCON*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_PELALEFHGDB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void ICNMIKFDEOD(::BNMIMPBFEFI* JEJEOLIKDEC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::BNMIMPBFEFI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_ICNMIKFDEOD_OFFSET))(this, JEJEOLIKDEC, GKLLGGAELNG);
	}

	::System::Void JFPKONOGGEA(::PKPBOALJKHM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::PKPBOALJKHM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_JFPKONOGGEA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void EKNBGDACGHK(::JJDINHPGNHN* PJAPHHMDLFB)
	{
		return ((::System::Void(*)(::PVOID, ::JJDINHPGNHN*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_EKNBGDACGHK_OFFSET))(this, PJAPHHMDLFB);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void INLCIPJLOHJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_INLCIPJLOHJ_OFFSET))(GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Boolean NCLLONEHKBP(::JJDINHPGNHN* PJAPHHMDLFB, ::MoleMole::Config::BaseProperty MBNJDFPPBEI, ::System::String* JGJJPMACDAC, ::System::Double MJEFPCPAPJD, ::System::Double NBHPIOMDMKO)
	{
		return ((::System::Boolean(*)(::JJDINHPGNHN*, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_NCLLONEHKBP_OFFSET))(PJAPHHMDLFB, MBNJDFPPBEI, JGJJPMACDAC, MJEFPCPAPJD, NBHPIOMDMKO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void APCDPLCFPAF(::KKEHAOIECHE* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::KKEHAOIECHE*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_APCDPLCFPAF_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void BKGOJDBCGNE(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_BKGOJDBCGNE_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PCPPDNJLJIC_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}
};
