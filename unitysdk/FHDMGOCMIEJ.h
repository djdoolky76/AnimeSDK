#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

#define FHDMGOCMIEJ_BHDEKFALNOD_OFFSET UNITYSDK_OFFSET(0x5FE390)
#define FHDMGOCMIEJ_CNKIAKCHABP_OFFSET UNITYSDK_OFFSET(0x421330)
#define FHDMGOCMIEJ_GHHNHCNNJLC_OFFSET UNITYSDK_OFFSET(0x40B270)
#define FHDMGOCMIEJ_GPDDDNMFKLG_OFFSET UNITYSDK_OFFSET(0x4E4E30)
#define FHDMGOCMIEJ_JJLDILEDOLO_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define FHDMGOCMIEJ_MHHJLGNBJKP_OFFSET UNITYSDK_OFFSET(0x810DF0)
#define FHDMGOCMIEJ_MIGMKKGIHPM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define FHDMGOCMIEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x98E180)

inline static constexpr unsigned int FHDMGOCMIEJ_TypeDefinitionIndex = 97324;

struct alignas(8) FHDMGOCMIEJ
{
	::System::ValueTuple_2<::System::Int32, ::System::Int32> _HBCKFMBBDHF_k__BackingField; // 0x10
	::System::Single _CKKCKPKBKDO_k__BackingField; // 0x18
	::System::Single _GPPBAJMHIDO_k__BackingField; // 0x1C

	::System::Void _ctor(::System::ValueTuple_2<::System::Int32, ::System::Int32> BGEGBBLJMDH, ::System::Single EILJEGFFGNO, ::System::Single OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ__CTOR_OFFSET))(this, BGEGBBLJMDH, EILJEGFFGNO, OIHIBNMFEMG);
	}

	::System::Void JJLDILEDOLO(::System::ValueTuple_2<::System::Int32, ::System::Int32> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_JJLDILEDOLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single MHHJLGNBJKP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_MHHJLGNBJKP_OFFSET))(this);
	}

	::System::Void BHDEKFALNOD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_BHDEKFALNOD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GPDDDNMFKLG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_GPDDDNMFKLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> MIGMKKGIHPM()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_MIGMKKGIHPM_OFFSET))(this);
	}

	::System::Single GHHNHCNNJLC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_GHHNHCNNJLC_OFFSET))(this);
	}

	::System::Single CNKIAKCHABP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDMGOCMIEJ_CNKIAKCHABP_OFFSET))(this);
	}
};
