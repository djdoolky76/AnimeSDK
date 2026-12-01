#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNCHJGBLOAM.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"

namespace System { class String; }

#define GMIBAKHDEDP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11719C90)
#define GMIBAKHDEDP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11719B70)
#define GMIBAKHDEDP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11719C00)
#define GMIBAKHDEDP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11719A60)
#define GMIBAKHDEDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x11719AF0)
#define GMIBAKHDEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x11719B60)

inline static constexpr unsigned int GMIBAKHDEDP_TypeDefinitionIndex = 57833;

class GMIBAKHDEDP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA7; // 0x0
	::System::String* ADGAFENGMHP; // 0x20
	::System::Single FBGMCPJBBBE; // 0x28
	::System::Single NMAGGHFDNBF; // 0x2C
	::MoleMole::Config::PropertyModifyFunction AAFNINLMNNB; // 0x30
	::DNCHJGBLOAM JICBBPPJLIK; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMIBAKHDEDP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIBAKHDEDP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIBAKHDEDP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIBAKHDEDP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIBAKHDEDP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIBAKHDEDP_DDIGBPNLHBD_OFFSET))(this);
	}
};
