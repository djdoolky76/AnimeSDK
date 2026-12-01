#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHCKAJBLONN.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BJJPJKMGDEK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14215EE0)
#define BJJPJKMGDEK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14215D70)
#define BJJPJKMGDEK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14215E50)
#define BJJPJKMGDEK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14215C70)
#define BJJPJKMGDEK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14215E00)
#define BJJPJKMGDEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14215CF0)
#define BJJPJKMGDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x14215D60)

inline static constexpr unsigned int BJJPJKMGDEK_TypeDefinitionIndex = 60556;

class BJJPJKMGDEK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x11E; // 0x0
	::DHCKAJBLONN ENNEKJCDMPJ; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJJPJKMGDEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJPJKMGDEK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJPJKMGDEK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJPJKMGDEK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DHCKAJBLONN ACEECFJMOMM)
	{
		return ((::System::Void(*)(::PVOID, ::DHCKAJBLONN))((::PBYTE)hIl2Cpp + BJJPJKMGDEK_PJPMNEMEHCJ_OFFSET))(this, ACEECFJMOMM);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJPJKMGDEK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJPJKMGDEK_DDIGBPNLHBD_OFFSET))(this);
	}
};
