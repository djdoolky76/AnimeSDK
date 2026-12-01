#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LDEOKHLBGAB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17E9EF90)
#define LDEOKHLBGAB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17E9EEB0)
#define LDEOKHLBGAB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17E9F030)
#define LDEOKHLBGAB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E9EDB0)
#define LDEOKHLBGAB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17E9EF40)
#define LDEOKHLBGAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E9EE30)
#define LDEOKHLBGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9EEA0)

inline static constexpr unsigned int LDEOKHLBGAB_TypeDefinitionIndex = 45618;

class LDEOKHLBGAB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x68; // 0x0
	::System::Boolean ELAAKJLGGFL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDEOKHLBGAB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEOKHLBGAB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEOKHLBGAB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEOKHLBGAB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean PGDBKGFBJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDEOKHLBGAB_PJPMNEMEHCJ_OFFSET))(this, PGDBKGFBJKA);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEOKHLBGAB_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEOKHLBGAB_KNGGFBIANFE_OFFSET))(this);
	}
};
