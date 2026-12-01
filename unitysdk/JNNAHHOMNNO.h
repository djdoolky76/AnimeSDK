#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
namespace MoleMole { class ConfigPinball; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define JNNAHHOMNNO_APPCEAHBPEC_OFFSET UNITYSDK_OFFSET(0x14738E30)
#define JNNAHHOMNNO_CPNDPGAFLKO_OFFSET UNITYSDK_OFFSET(0x14738B10)
#define JNNAHHOMNNO_EFFBKCHCNKA_OFFSET UNITYSDK_OFFSET(0x147395C0)
#define JNNAHHOMNNO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1473A010)
#define JNNAHHOMNNO_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x14739880)
#define JNNAHHOMNNO_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1473A580)
#define JNNAHHOMNNO_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x14739960)
#define JNNAHHOMNNO_HLKADMIKFFC_OFFSET UNITYSDK_OFFSET(0x14738D80)
#define JNNAHHOMNNO_HPNEOMCLPJC_OFFSET UNITYSDK_OFFSET(0x14739FC0)
#define JNNAHHOMNNO_JDNBEFHLHAB_OFFSET UNITYSDK_OFFSET(0x14739DF0)
#define JNNAHHOMNNO_JGIFIPOHIFH_OFFSET UNITYSDK_OFFSET(0x1473A650)
#define JNNAHHOMNNO_KCNKFFLHINJ_OFFSET UNITYSDK_OFFSET(0x1473A340)
#define JNNAHHOMNNO_LHBJKHKEEIL_OFFSET UNITYSDK_OFFSET(0x14739090)
#define JNNAHHOMNNO_MJCECCAKGDN_OFFSET UNITYSDK_OFFSET(0x14739650)
#define JNNAHHOMNNO_MNBOCPCFDEB_OFFSET UNITYSDK_OFFSET(0x14739010)
#define JNNAHHOMNNO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14739AE0)
#define JNNAHHOMNNO_PFKJFPKJDHD_OFFSET UNITYSDK_OFFSET(0x14739800)
#define JNNAHHOMNNO_PJIJOPCCAMP_OFFSET UNITYSDK_OFFSET(0x14738C90)
#define JNNAHHOMNNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14738AA0)

inline static constexpr unsigned int JNNAHHOMNNO_TypeDefinitionIndex = 78572;

class JNNAHHOMNNO : public ::System::Object
{
public:
	// static const ::System::String* ABNDANKGOCJ; // 0x0
	// static const ::System::String* LAANGCPBOHK; // 0x0
	// static const ::System::String* NIPMNOAMICK; // 0x0
	// static const ::System::Single KBBOOOLOGLK; // 0x0
	// static const ::System::Single KMIOHMDMDEJ; // 0x0
	// static const ::System::Single POCBDJMGMIB; // 0x0
	// static const ::System::Single BEOFFLKGJHP; // 0x0
	// static const ::System::Int32 LBCHBICGKOI = 0x3C; // 0x0
	::UnityEngine::GameObject* LFAPFNDKPOA; // 0x10
	::MoleMole::EntityHandle HNCEJIKKFHK; // 0x18
	::System::Int32 IOFCEHLIAKB; // 0x28
	::System::Single MILAIHOEKJN; // 0x2C
	::System::Boolean EGCNFDKLOOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNAHHOMNNO__CTOR_OFFSET))(this);
	}

	::System::Boolean CPNDPGAFLKO(::MoleMole::Battle::Entity* KBOLAOHHOPB, ::System::String* FBMAECMBOGI, ::MoleMole::Battle::Entity*& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_CPNDPGAFLKO_OFFSET))(this, KBOLAOHHOPB, FBMAECMBOGI, KDGLIEKCDJB);
	}

	static ::System::Single APPCEAHBPEC(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Single(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_APPCEAHBPEC_OFFSET))(ECPAKIFJBGP);
	}

	static ::System::Boolean MNBOCPCFDEB(::HCGPJGBFIAC* KNOLGGBLALO)
	{
		return ((::System::Boolean(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_MNBOCPCFDEB_OFFSET))(KNOLGGBLALO);
	}

	::System::Boolean LHBJKHKEEIL(::HCGPJGBFIAC* OAFMFGCNPCM, ::MoleMole::ConfigPinball* HBJOMBHDEDL, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& NNHAAHELAIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_LHBJKHKEEIL_OFFSET))(this, OAFMFGCNPCM, HBJOMBHDEDL, FAMHCMKDHNF, NNHAAHELAIG);
	}

	::System::Void EFFBKCHCNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_EFFBKCHCNKA_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::HCGPJGBFIAC* OAFMFGCNPCM, ::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_FHCPOAENJDB_OFFSET))(this, OAFMFGCNPCM, HBJOMBHDEDL);
	}

	static ::System::Boolean MJCECCAKGDN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JNNAHHOMNNO_MJCECCAKGDN_OFFSET))();
	}

	::System::Void HPNEOMCLPJC(::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_HPNEOMCLPJC_OFFSET))(this, PHMDHAPANBN);
	}

	static ::System::Double JDNBEFHLHAB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* LKBNBOOEMFF)
	{
		return ((::System::Double(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_JDNBEFHLHAB_OFFSET))(GKLLGGAELNG, LKBNBOOEMFF);
	}

	::System::Void FCMCFAJKCED(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_FCMCFAJKCED_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG);
	}

	::System::Void KCNKFFLHINJ(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_KCNKFFLHINJ_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG);
	}

	static ::System::Boolean PJIJOPCCAMP(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_PJIJOPCCAMP_OFFSET))(KDGLIEKCDJB);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_NEEPDNJDOEE_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG);
	}

	static ::System::Boolean HLKADMIKFFC(::MoleMole::Battle::Entity* KBOLAOHHOPB, ::System::String* FBMAECMBOGI, ::MoleMole::Battle::Entity*& LEGOLBNHNAI)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_HLKADMIKFFC_OFFSET))(KBOLAOHHOPB, FBMAECMBOGI, LEGOLBNHNAI);
	}

	::System::Void JGIFIPOHIFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_JGIFIPOHIFH_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_GNOFNKNJOLE_OFFSET))(this);
	}

	static ::System::Single PFKJFPKJDHD(::HCGPJGBFIAC* OAFMFGCNPCM)
	{
		return ((::System::Single(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + JNNAHHOMNNO_PFKJFPKJDHD_OFFSET))(OAFMFGCNPCM);
	}
};
