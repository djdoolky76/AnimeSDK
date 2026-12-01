#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/KNCPDPBPCPJ_CBECNNGHIBC.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define KNCPDPBPCPJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15951A00)
#define KNCPDPBPCPJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15951A90)
#define KNCPDPBPCPJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15951B20)
#define KNCPDPBPCPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15951980)
#define KNCPDPBPCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x159519F0)

inline static constexpr unsigned int KNCPDPBPCPJ_TypeDefinitionIndex = 69387;

class KNCPDPBPCPJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xEC; // 0x0
	::System::String* NLMKAIHCBAM; // 0x20
	::UnityEngine::Vector3 KDBNHCMKMCK; // 0x28
	::System::Int32 NNHAAHELAIG; // 0x34
	::System::Single NBANJNHDGDG; // 0x38
	::KNCPDPBPCPJ_CBECNNGHIBC EFBLBLJPMDL; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNCPDPBPCPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCPDPBPCPJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCPDPBPCPJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCPDPBPCPJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::KNCPDPBPCPJ_CBECNNGHIBC FMFNCMCILOL, ::System::String* CFADIPFADID, ::System::Int32 DLKFGBDLMKG, ::UnityEngine::Vector3 LIAKPCCGNHN, ::System::Single MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::KNCPDPBPCPJ_CBECNNGHIBC, ::System::String*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KNCPDPBPCPJ_PJPMNEMEHCJ_OFFSET))(this, FMFNCMCILOL, CFADIPFADID, DLKFGBDLMKG, LIAKPCCGNHN, MHPFMEMMLOO);
	}
};
