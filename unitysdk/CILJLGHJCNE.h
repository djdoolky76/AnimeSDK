#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define CILJLGHJCNE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x199E11D0)
#define CILJLGHJCNE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x199E1140)
#define CILJLGHJCNE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x199E1270)
#define CILJLGHJCNE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x199E1050)
#define CILJLGHJCNE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x199E1300)
#define CILJLGHJCNE__CCTOR_OFFSET UNITYSDK_OFFSET(0x199E10C0)
#define CILJLGHJCNE__CTOR_OFFSET UNITYSDK_OFFSET(0x199E1130)

inline static constexpr unsigned int CILJLGHJCNE_TypeDefinitionIndex = 73448;

class CILJLGHJCNE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x70; // 0x0
	::System::String* FNBIEAFHFPN; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CILJLGHJCNE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILJLGHJCNE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILJLGHJCNE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILJLGHJCNE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILJLGHJCNE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILJLGHJCNE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PNDEIEMJOGK, ::System::String* KKOGPFCJKLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CILJLGHJCNE_PJPMNEMEHCJ_OFFSET))(this, PNDEIEMJOGK, KKOGPFCJKLG);
	}
};
