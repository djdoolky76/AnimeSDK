#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define DBCMCAPOLAP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18B8A610)
#define DBCMCAPOLAP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18B8A580)
#define DBCMCAPOLAP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18B8A6B0)
#define DBCMCAPOLAP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18B8A480)
#define DBCMCAPOLAP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18B8A740)
#define DBCMCAPOLAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B8A500)
#define DBCMCAPOLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8A570)

inline static constexpr unsigned int DBCMCAPOLAP_TypeDefinitionIndex = 74550;

class DBCMCAPOLAP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC; // 0x0
	::System::String* IJIJNKPAFEC; // 0x20
	::System::String* KELCDBHEJEF; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBCMCAPOLAP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMCAPOLAP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMCAPOLAP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMCAPOLAP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMCAPOLAP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMCAPOLAP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::System::String* OJIAOENHLJA, ::System::String* BLOCMAPODKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DBCMCAPOLAP_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, OJIAOENHLJA, BLOCMAPODKD);
	}
};
