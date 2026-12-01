#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOHMIIEBFHH_JEIFDJANCBF.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DOHMIIEBFHH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1965D4C0)
#define DOHMIIEBFHH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1965D430)
#define DOHMIIEBFHH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1965D5B0)
#define DOHMIIEBFHH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1965D330)
#define DOHMIIEBFHH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1965D560)
#define DOHMIIEBFHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1965D3B0)
#define DOHMIIEBFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1965D420)

inline static constexpr unsigned int DOHMIIEBFHH_TypeDefinitionIndex = 76045;

class DOHMIIEBFHH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15E; // 0x0
	::DOHMIIEBFHH_JEIFDJANCBF ABPFDBELJCL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOHMIIEBFHH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHMIIEBFHH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHMIIEBFHH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHMIIEBFHH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHMIIEBFHH_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DOHMIIEBFHH_JEIFDJANCBF NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::DOHMIIEBFHH_JEIFDJANCBF))((::PBYTE)hIl2Cpp + DOHMIIEBFHH_PJPMNEMEHCJ_OFFSET))(this, NNHAAHELAIG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHMIIEBFHH_KNGGFBIANFE_OFFSET))(this);
	}
};
