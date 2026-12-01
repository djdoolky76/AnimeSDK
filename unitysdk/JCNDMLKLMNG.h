#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/PFGNFCNAHPJ.h"

#define JCNDMLKLMNG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14862A60)
#define JCNDMLKLMNG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x148629D0)
#define JCNDMLKLMNG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14862B00)
#define JCNDMLKLMNG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x148628C0)
#define JCNDMLKLMNG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14862B90)
#define JCNDMLKLMNG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14862950)
#define JCNDMLKLMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x148629C0)

inline static constexpr unsigned int JCNDMLKLMNG_TypeDefinitionIndex = 91452;

class JCNDMLKLMNG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x153; // 0x0
	::System::Boolean OELOKNFLJLP; // 0x20
	::System::Boolean GEGDOJJLPCK; // 0x21
	::System::Byte _padding0[0x2];
	::PFGNFCNAHPJ PBGMIEKOHKE; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCNDMLKLMNG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDMLKLMNG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDMLKLMNG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDMLKLMNG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDMLKLMNG_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDMLKLMNG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean ELBFCCPPJKP, ::System::Boolean OFEMAHCCHHE, ::PFGNFCNAHPJ BIHHAPCDPGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::PFGNFCNAHPJ))((::PBYTE)hIl2Cpp + JCNDMLKLMNG_PJPMNEMEHCJ_OFFSET))(this, ELBFCCPPJKP, OFEMAHCCHHE, BIHHAPCDPGH);
	}
};
