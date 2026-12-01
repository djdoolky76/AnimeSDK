#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KHJEDGBCHPJ_DMGPIODLMBC_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x8797C0)
#define KHJEDGBCHPJ_DMGPIODLMBC_KNAJCBDGNMF_OFFSET UNITYSDK_OFFSET(0x19F031A0)
#define KHJEDGBCHPJ_DMGPIODLMBC_NHLLBPFNEGC_OFFSET UNITYSDK_OFFSET(0x19F038B0)

inline static constexpr unsigned int KHJEDGBCHPJ_DMGPIODLMBC_TypeDefinitionIndex = 49816;

struct alignas(4) KHJEDGBCHPJ_DMGPIODLMBC
{
	::System::Single IPNJOAKDJEP; // 0x10
	::System::Single PAONDNIIIBI; // 0x14
	::System::Single CKEKHAMABKK; // 0x18
	::System::Single IBCEEDPCPNB; // 0x1C

	static ::System::Void KNAJCBDGNMF(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Color FMPOIEBNLFK, ::System::Single GCLGPANBPLF, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KHJEDGBCHPJ_DMGPIODLMBC_KNAJCBDGNMF_OFFSET))(FAMHCMKDHNF, AEGJACPEOBI, FMPOIEBNLFK, GCLGPANBPLF, HNADDAHLIFJ);
	}

	::System::Void DCMPOOAKAFH(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KHJEDGBCHPJ_DMGPIODLMBC_DCMPOOAKAFH_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG);
	}

	static ::System::Void NHLLBPFNEGC(::UnityEngine::Color FMPOIEBNLFK, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::UnityEngine::Color, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KHJEDGBCHPJ_DMGPIODLMBC_NHLLBPFNEGC_OFFSET))(FMPOIEBNLFK, GCLGPANBPLF, FAMHCMKDHNF, NNHAAHELAIG);
	}
};
