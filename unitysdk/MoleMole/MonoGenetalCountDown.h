#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class BPBLMNPIAEG;
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOGENETALCOUNTDOWN_HASTIMESWITCHING_OFFSET UNITYSDK_OFFSET(0x14F1A530)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_NJLJGPIOHKI_OFFSET UNITYSDK_OFFSET(0x14F19170)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F1AA50)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_RESET_OFFSET UNITYSDK_OFFSET(0x14F18DD0)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEFORCE_OFFSET UNITYSDK_OFFSET(0x14F19090)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEICONFORCE_OFFSET UNITYSDK_OFFSET(0x14F19490)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEICON_OFFSET UNITYSDK_OFFSET(0x14F19DD0)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIME_OFFSET UNITYSDK_OFFSET(0x14F19CD0)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_WILLCHANGETIMEICON_OFFSET UNITYSDK_OFFSET(0x14F19970)
#define MOLEMOLE_MONOGENETALCOUNTDOWN__CTOR_OFFSET UNITYSDK_OFFSET(0x14F1ACB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGenetalCountDown_TypeDefinitionIndex = 81776;

	class MonoGenetalCountDown : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Text* hourTex; // 0x18
		::UnityEngine::UI::Text* minuteTex; // 0x20
		::UnityEngine::GameObject* dayTimeIcon; // 0x28
		::UnityEngine::GameObject* nightTimeIcon; // 0x30
		::System::Int32 GOANBBHHAND; // 0x38
		::System::Int32 AOKHIFJHJMO; // 0x3C
		::System::String* NFIAGJEBAMP; // 0x40
		::System::String* ADFDAGEHJDA; // 0x48
		::System::Int32 PNBCPOBDHEF; // 0x50
		::System::Int32 HMIJJAFCGMF; // 0x54
		::System::Boolean FPKNMPFHGED; // 0x58
		::System::Byte _padding0[0x7];
		::UnityEngine::Animation* ChangeTimeAnimation; // 0x60
		::System::Boolean CanChangeTimeText; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_RESET_OFFSET))(this);
		}

		::System::Void SetTimeForce(::System::Single LAOABNEELKN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEFORCE_OFFSET))(this, LAOABNEELKN);
		}

		::System::Boolean WillChangeTimeIcon(::System::Single LAOABNEELKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_WILLCHANGETIMEICON_OFFSET))(this, LAOABNEELKN);
		}

		::System::Void SetTime(::System::Single LAOABNEELKN, ::System::Boolean GNLNKNEAKIP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIME_OFFSET))(this, LAOABNEELKN, GNLNKNEAKIP);
		}

		::System::Boolean HasTimeSwitching(::BPBLMNPIAEG*& FAKOBNJCFFK)
		{
			return ((::System::Boolean(*)(::PVOID, ::BPBLMNPIAEG*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_HASTIMESWITCHING_OFFSET))(this, FAKOBNJCFFK);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetTimeIconForce(::System::Int32 OIHIBNMFEMG, ::System::Int32 FFGJHCKLDFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEICONFORCE_OFFSET))(this, OIHIBNMFEMG, FFGJHCKLDFF);
		}

		::System::Void SetTimeIcon(::System::Int32 OIHIBNMFEMG, ::System::Int32 FFGJHCKLDFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_SETTIMEICON_OFFSET))(this, OIHIBNMFEMG, FFGJHCKLDFF);
		}

		::System::Void NJLJGPIOHKI(::System::Int32 OIHIBNMFEMG, ::System::Int32 FFGJHCKLDFF, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_NJLJGPIOHKI_OFFSET))(this, OIHIBNMFEMG, FFGJHCKLDFF, PLLKPHJAIAN);
		}
	};
}
