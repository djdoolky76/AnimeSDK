#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEANCICIOLK.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define LLHHJKNKNNF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1D5862F0)
#define LLHHJKNKNNF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D586200)
#define LLHHJKNKNNF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D586390)
#define LLHHJKNKNNF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D5860E0)
#define LLHHJKNKNNF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D586290)
#define LLHHJKNKNNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D586170)
#define LLHHJKNKNNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5861E0)

inline static constexpr unsigned int LLHHJKNKNNF_TypeDefinitionIndex = 80222;

class LLHHJKNKNNF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD3; // 0x0
	::System::String* CGFFBDFOPMB; // 0x20
	::DEANCICIOLK ENDBFDBGIMA; // 0x28
	::System::Int32 MMJJKKFIMBK; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLHHJKNKNNF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHHJKNKNNF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHHJKNKNNF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHHJKNKNNF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* IMFEKFKKBLL, ::System::Int32 CNJKDJHGENH, ::DEANCICIOLK OADFBHBAELK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::DEANCICIOLK))((::PBYTE)hIl2Cpp + LLHHJKNKNNF_PJPMNEMEHCJ_OFFSET))(this, IMFEKFKKBLL, CNJKDJHGENH, OADFBHBAELK);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHHJKNKNNF_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHHJKNKNNF_KNGGFBIANFE_OFFSET))(this);
	}
};
