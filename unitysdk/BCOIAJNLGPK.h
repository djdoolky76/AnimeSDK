#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCOIAJNLGPK_ANACBPIKLPH.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class MonoGamepadModule; }
namespace System { class Action; }
namespace System { class Object; }
template <typename T> class PGMHFOFPNIN_1;

#define BCOIAJNLGPK_DAJLGLMPJPC_OFFSET UNITYSDK_OFFSET(0x17DC5730)
#define BCOIAJNLGPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17DC5430)
#define BCOIAJNLGPK_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x17DC54A0)
#define BCOIAJNLGPK_GJGLJOMKIAK_OFFSET UNITYSDK_OFFSET(0x17DC60B0)
#define BCOIAJNLGPK_GJKCJNLGHJJ_OFFSET UNITYSDK_OFFSET(0x17DC6110)
#define BCOIAJNLGPK_HGIBLBCLDJA_OFFSET UNITYSDK_OFFSET(0x17DC5690)
#define BCOIAJNLGPK_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x17DC5540)
#define BCOIAJNLGPK_LIPDGMGGBNH_OFFSET UNITYSDK_OFFSET(0x17DC5F00)
#define BCOIAJNLGPK_MIIDIMEABFO_OFFSET UNITYSDK_OFFSET(0x17DC5CA0)
#define BCOIAJNLGPK_NPIKBOKEMNN_OFFSET UNITYSDK_OFFSET(0x17DC55B0)
#define BCOIAJNLGPK_OLJDLNNIFHF_OFFSET UNITYSDK_OFFSET(0x17DC5610)
#define BCOIAJNLGPK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17DC53B0)
#define BCOIAJNLGPK_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x17DC5550)
#define BCOIAJNLGPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC5380)

inline static constexpr unsigned int BCOIAJNLGPK_TypeDefinitionIndex = 84173;

class BCOIAJNLGPK : public ::NDJMLGEEHAC
{
public:
	::PGMHFOFPNIN_1<::System::Object*>* DFCEBGNGPDO; // 0x88
	::System::Action* EINCBCEEFNB; // 0x90
	::MoleMole::MonoGamepadModule* GPKDABJNHEP; // 0x98

	::System::Void _ctor(::MoleMole::MonoGamepadModule* IDNJKMJLBLK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + BCOIAJNLGPK__CTOR_OFFSET))(this, IDNJKMJLBLK);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_PEBCOJNGAFB_OFFSET))(this);
	}

	::System::Void OLJDLNNIFHF(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_OLJDLNNIFHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGIBLBCLDJA(::System::Boolean AHPCBPOICJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_HGIBLBCLDJA_OFFSET))(this, AHPCBPOICJA);
	}

	::System::Boolean MIIDIMEABFO(::UnityEngine::Vector2& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_MIIDIMEABFO_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Boolean LIPDGMGGBNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_LIPDGMGGBNH_OFFSET))(this);
	}

	::System::Boolean FBNEMGNHFCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Boolean GJGLJOMKIAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_GJGLJOMKIAK_OFFSET))(this);
	}

	::BCOIAJNLGPK_ANACBPIKLPH NPIKBOKEMNN()
	{
		return ((::BCOIAJNLGPK_ANACBPIKLPH(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_NPIKBOKEMNN_OFFSET))(this);
	}

	::System::Void GJKCJNLGHJJ(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_GJKCJNLGHJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DAJLGLMPJPC(::BCOIAJNLGPK_ANACBPIKLPH BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::BCOIAJNLGPK_ANACBPIKLPH))((::PBYTE)hIl2Cpp + BCOIAJNLGPK_DAJLGLMPJPC_OFFSET))(this, BAOFJNDGGCL);
	}
};
