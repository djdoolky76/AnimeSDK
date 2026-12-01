#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMCHMMHHEHC.h"
#include "unitysdk/System/ValueType.h"

#define LOEHBGOMOFD_EACOJHKCGNF_OFFSET UNITYSDK_OFFSET(0x7C51F0)
#define LOEHBGOMOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x7C51C0)

inline static constexpr unsigned int LOEHBGOMOFD_TypeDefinitionIndex = 82974;

struct alignas(4) LOEHBGOMOFD
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 OELPMKMOMBA; // 0x14
	::IMCHMMHHEHC GLJNIAGDHPL; // 0x18
	::IMCHMMHHEHC HGPPIBIKANH; // 0x1C
	::System::Int32 FOKDLLGMIFE; // 0x20
	::System::Int32 MCFLHGJDIJA; // 0x24
	::System::Int32 HIMOKBMGABE; // 0x28

	::System::Void _ctor(::System::Int32 EAHANIFIPGP, ::IMCHMMHHEHC LDDCNHJCPEI, ::IMCHMMHHEHC AMIOBEFPGGI, ::System::Int32 GLHBKKECFNB, ::System::Int32 GLNFFPPNHEL, ::System::Int32 MBDPBMEFONB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::IMCHMMHHEHC, ::IMCHMMHHEHC, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LOEHBGOMOFD__CTOR_OFFSET))(this, EAHANIFIPGP, LDDCNHJCPEI, AMIOBEFPGGI, GLHBKKECFNB, GLNFFPPNHEL, MBDPBMEFONB);
	}

	/*
	::LOEHBGOMOFD EACOJHKCGNF(::System::Int32 GFFMHPMPOKP)
	{
		return ((::LOEHBGOMOFD(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOEHBGOMOFD_EACOJHKCGNF_OFFSET))(this, GFFMHPMPOKP);
	}
	*/
};
