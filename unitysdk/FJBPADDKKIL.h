#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FJBPADDKKIL_CPNICJBNPHF_OFFSET UNITYSDK_OFFSET(0x1734FD70)
#define FJBPADDKKIL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1734FCD0)
#define FJBPADDKKIL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1734FB10)
#define FJBPADDKKIL_HLEDLNHDBGG_OFFSET UNITYSDK_OFFSET(0x1734FCC0)
#define FJBPADDKKIL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1734FBA0)
#define FJBPADDKKIL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1734FA10)
#define FJBPADDKKIL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1734FC30)
#define FJBPADDKKIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1734FA90)
#define FJBPADDKKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1734FB00)

inline static constexpr unsigned int FJBPADDKKIL_TypeDefinitionIndex = 71634;

class FJBPADDKKIL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x11A; // 0x0
	::System::Int32 _EHEBJFHEHKH_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJBPADDKKIL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::System::Int32 FIGPKCDAMNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + FJBPADDKKIL_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, FIGPKCDAMNJ);
	}

	::System::Void HLEDLNHDBGG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJBPADDKKIL_HLEDLNHDBGG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Int32 CPNICJBNPHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBPADDKKIL_CPNICJBNPHF_OFFSET))(this);
	}
};
