#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/PFGNFCNAHPJ.h"

#define DLGMPFEJLIC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15BC7EF0)
#define DLGMPFEJLIC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15BC7DD0)
#define DLGMPFEJLIC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15BC7E60)
#define DLGMPFEJLIC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15BC7CC0)
#define DLGMPFEJLIC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15BC7F90)
#define DLGMPFEJLIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BC7D50)
#define DLGMPFEJLIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC7DC0)

inline static constexpr unsigned int DLGMPFEJLIC_TypeDefinitionIndex = 59851;

class DLGMPFEJLIC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x155; // 0x0
	::PFGNFCNAHPJ PBGMIEKOHKE; // 0x20
	::System::Boolean OELOKNFLJLP; // 0x24
	::System::Boolean GEGDOJJLPCK; // 0x25
	::System::Boolean ECDDHFPBJBI; // 0x26

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLGMPFEJLIC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGMPFEJLIC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGMPFEJLIC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGMPFEJLIC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGMPFEJLIC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGMPFEJLIC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean ELBFCCPPJKP, ::System::Boolean OFEMAHCCHHE, ::PFGNFCNAHPJ BIHHAPCDPGH, ::System::Boolean FMFLFFPMKBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::PFGNFCNAHPJ, ::System::Boolean))((::PBYTE)hIl2Cpp + DLGMPFEJLIC_PJPMNEMEHCJ_OFFSET))(this, ELBFCCPPJKP, OFEMAHCCHHE, BIHHAPCDPGH, FMFLFFPMKBO);
	}
};
