#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define IMAAOBJJGJM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14D6E370)
#define IMAAOBJJGJM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14D6E1F0)
#define IMAAOBJJGJM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14D6E280)
#define IMAAOBJJGJM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14D6E0E0)
#define IMAAOBJJGJM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14D6E310)
#define IMAAOBJJGJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D6E170)
#define IMAAOBJJGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6E1E0)

inline static constexpr unsigned int IMAAOBJJGJM_TypeDefinitionIndex = 81166;

class IMAAOBJJGJM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x65; // 0x0
	::System::String* PCCKBOBLNFJ; // 0x20
	::System::Boolean JMFGHNJPHHL; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMAAOBJJGJM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAAOBJJGJM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAAOBJJGJM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAAOBJJGJM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAAOBJJGJM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean HMHGDJJCJCA, ::System::String* DAKKOPLFDLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + IMAAOBJJGJM_PJPMNEMEHCJ_OFFSET))(this, HMHGDJJCJCA, DAKKOPLFDLI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAAOBJJGJM_DDIGBPNLHBD_OFFSET))(this);
	}
};
