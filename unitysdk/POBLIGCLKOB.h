#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class LOBNOLLGGME;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define POBLIGCLKOB_BBDLENNEOFN_OFFSET UNITYSDK_OFFSET(0x131396D0)
#define POBLIGCLKOB_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x131392C0)
#define POBLIGCLKOB_GMIALHJGJCD_OFFSET UNITYSDK_OFFSET(0x13139860)
#define POBLIGCLKOB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x131395F0)
#define POBLIGCLKOB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x13139AF0)
#define POBLIGCLKOB_NNAPGHEFNBC_OFFSET UNITYSDK_OFFSET(0x13139A70)
#define POBLIGCLKOB_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x13139680)
#define POBLIGCLKOB_UPDATE_OFFSET UNITYSDK_OFFSET(0x13139470)
#define POBLIGCLKOB__CTOR_OFFSET UNITYSDK_OFFSET(0x131395A0)

inline static constexpr unsigned int POBLIGCLKOB_TypeDefinitionIndex = 43730;

class POBLIGCLKOB : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::System::Action_2<::LOBNOLLGGME*, ::NPMDJLIFFLE*>* ABBABIPCOAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBLIGCLKOB__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + POBLIGCLKOB_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBLIGCLKOB_UPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + POBLIGCLKOB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POBLIGCLKOB_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void BBDLENNEOFN(::LOBNOLLGGME* LCJPEEJLHMB, ::System::Boolean HPGPHFHFEIN, ::System::UInt32 JJEAPGJFNDF, ::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::LOBNOLLGGME*, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + POBLIGCLKOB_BBDLENNEOFN_OFFSET))(LCJPEEJLHMB, HPGPHFHFEIN, JJEAPGJFNDF, CGCNECKLAHH);
	}

	::System::Void NNAPGHEFNBC(::LOBNOLLGGME* LCJPEEJLHMB, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::LOBNOLLGGME*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + POBLIGCLKOB_NNAPGHEFNBC_OFFSET))(this, LCJPEEJLHMB, OFBIHBJCLGD);
	}

	static ::System::Void GMIALHJGJCD(::LOBNOLLGGME* LCJPEEJLHMB, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::LOBNOLLGGME*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + POBLIGCLKOB_GMIALHJGJCD_OFFSET))(LCJPEEJLHMB, OFBIHBJCLGD);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBLIGCLKOB_MKGPILMNMEJ_OFFSET))(this);
	}
};
