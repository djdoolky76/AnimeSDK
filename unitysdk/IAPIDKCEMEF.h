#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class EOFLOALPNCG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigFrozenBuff; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class AnimationCurve; }

#define IAPIDKCEMEF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x15C18BC0)
#define IAPIDKCEMEF_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x15C18ED0)
#define IAPIDKCEMEF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15C181F0)
#define IAPIDKCEMEF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15C18F60)
#define IAPIDKCEMEF_IEEKJIJAHGP_OFFSET UNITYSDK_OFFSET(0x15C18590)
#define IAPIDKCEMEF_JAJNOABAKAA_OFFSET UNITYSDK_OFFSET(0x15C18D20)
#define IAPIDKCEMEF_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15C18FF0)
#define IAPIDKCEMEF_KOACDFAHGLJ_1_OFFSET UNITYSDK_OFFSET(0x15C188F0)
#define IAPIDKCEMEF_KOACDFAHGLJ_OFFSET UNITYSDK_OFFSET(0x15C18850)
#define IAPIDKCEMEF_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15C183D0)
#define IAPIDKCEMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15C18540)

inline static constexpr unsigned int IAPIDKCEMEF_TypeDefinitionIndex = 50813;

class IAPIDKCEMEF : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIDKCEMEF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void IEEKJIJAHGP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_IEEKJIJAHGP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void KOACDFAHGLJ(::EOFLOALPNCG* IENOHMHHEMA, ::MoleMole::Config::ConfigFrozenBuff* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::EOFLOALPNCG*, ::MoleMole::Config::ConfigFrozenBuff*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_KOACDFAHGLJ_OFFSET))(IENOHMHHEMA, HBJOMBHDEDL);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void KOACDFAHGLJ_1(::EOFLOALPNCG* IENOHMHHEMA, ::System::Single ALCHDMHLNAP, ::UnityEngine::AnimationCurve* EDHMFEHOHHJ, ::System::Single EFLCLCCMKPH, ::System::Single EBBFGCMKMNB, ::System::Single ODGMBFNKNJI, ::System::Single ONDKBICFCAB)
	{
		return ((::System::Void(*)(::EOFLOALPNCG*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_KOACDFAHGLJ_1_OFFSET))(IENOHMHHEMA, ALCHDMHLNAP, EDHMFEHOHHJ, EFLCLCCMKPH, EBBFGCMKMNB, ODGMBFNKNJI, ONDKBICFCAB);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void JAJNOABAKAA(::EOFLOALPNCG* IENOHMHHEMA)
	{
		return ((::System::Void(*)(::EOFLOALPNCG*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF_JAJNOABAKAA_OFFSET))(IENOHMHHEMA);
	}
};
