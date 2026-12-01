#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define NJKDCLDHAKL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11EF1300)
#define NJKDCLDHAKL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11EF11E0)
#define NJKDCLDHAKL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11EF1270)
#define NJKDCLDHAKL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11EF10D0)
#define NJKDCLDHAKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EF1160)
#define NJKDCLDHAKL__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF11D0)

inline static constexpr unsigned int NJKDCLDHAKL_TypeDefinitionIndex = 66670;

class NJKDCLDHAKL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE2; // 0x0
	::System::String* IKJGAHAEIJL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJKDCLDHAKL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKDCLDHAKL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKDCLDHAKL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKDCLDHAKL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKDCLDHAKL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKDCLDHAKL_DDIGBPNLHBD_OFFSET))(this);
	}
};
