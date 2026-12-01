#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GONIMFBJMKD;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define LHKOJBHKIFD_BLHJMPPIJNP_OFFSET UNITYSDK_OFFSET(0x12E47BC0)
#define LHKOJBHKIFD_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x12E49690)
#define LHKOJBHKIFD_CJLPPMJPBND_OFFSET UNITYSDK_OFFSET(0x12E489D0)
#define LHKOJBHKIFD_CPOKLLIPMFI_OFFSET UNITYSDK_OFFSET(0x12E48F20)
#define LHKOJBHKIFD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x12E46960)
#define LHKOJBHKIFD_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x12E493F0)
#define LHKOJBHKIFD_EMEMABJJBGN_OFFSET UNITYSDK_OFFSET(0x12E49480)
#define LHKOJBHKIFD_FJELDAIDIIN_OFFSET UNITYSDK_OFFSET(0x12E49330)
#define LHKOJBHKIFD_FMBNJFAFAIH_OFFSET UNITYSDK_OFFSET(0x12E47E50)
#define LHKOJBHKIFD_HCJNODLDMCD_OFFSET UNITYSDK_OFFSET(0x12E48BC0)
#define LHKOJBHKIFD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x12E48C70)
#define LHKOJBHKIFD_KIMOOJDABIA_OFFSET UNITYSDK_OFFSET(0x12E48910)
#define LHKOJBHKIFD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x12E47970)
#define LHKOJBHKIFD_LPIDJCLKMGP_OFFSET UNITYSDK_OFFSET(0x12E48B30)
#define LHKOJBHKIFD_MBELJPGNFHF_OFFSET UNITYSDK_OFFSET(0x12E49190)
#define LHKOJBHKIFD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x12E48AA0)
#define LHKOJBHKIFD_OGJHMDEDDDD_OFFSET UNITYSDK_OFFSET(0x12E48D00)
#define LHKOJBHKIFD_OJMHJOPDOPO_OFFSET UNITYSDK_OFFSET(0x12E49090)
#define LHKOJBHKIFD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12E48640)
#define LHKOJBHKIFD_UPDATE_OFFSET UNITYSDK_OFFSET(0x12E47D00)
#define LHKOJBHKIFD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E488C0)

inline static constexpr unsigned int LHKOJBHKIFD_TypeDefinitionIndex = 65600;

class LHKOJBHKIFD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* LOCCLCJGPEN; // 0x20
	::Nap::NapECS::EcsFilter* JBPDHLOCCKF; // 0x28
	::Nap::NapECS::EcsFilter* KEGMMAFPAAB; // 0x30
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x38
	::System::Boolean KEFMDOIIKOB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_LATEUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_ONDESTROY_OFFSET))(this);
	}

	static ::System::Void KIMOOJDABIA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_KIMOOJDABIA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void LPIDJCLKMGP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_LPIDJCLKMGP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HCJNODLDMCD(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_HCJNODLDMCD_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void OGJHMDEDDDD(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_OGJHMDEDDDD_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void CPOKLLIPMFI(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_CPOKLLIPMFI_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void OJMHJOPDOPO(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_OJMHJOPDOPO_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void MBELJPGNFHF(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_MBELJPGNFHF_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void FJELDAIDIIN(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_FJELDAIDIIN_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void BLHJMPPIJNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_BLHJMPPIJNP_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_DGOPHPDMBAJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* FMBNJFAFAIH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_FMBNJFAFAIH_OFFSET))(this);
	}

	static ::System::Void EMEMABJJBGN(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_EMEMABJJBGN_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void CJLPPMJPBND(::GONIMFBJMKD* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::GONIMFBJMKD*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD_CJLPPMJPBND_OFFSET))(CKIBKCOOHPF);
	}
};
