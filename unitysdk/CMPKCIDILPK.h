#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray8_1.h"
#include "unitysdk/OBCICNACNKG.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define CMPKCIDILPK_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x741680)
#define CMPKCIDILPK_DFHLOJIKANO_OFFSET UNITYSDK_OFFSET(0x741670)
#define CMPKCIDILPK_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x12992330)
#define CMPKCIDILPK_LANIPFMPMAJ_OFFSET UNITYSDK_OFFSET(0x741700)
#define CMPKCIDILPK_LKMCNPNJFJN_OFFSET UNITYSDK_OFFSET(0x7416F0)

inline static constexpr unsigned int CMPKCIDILPK_TypeDefinitionIndex = 47629;

struct alignas(8) CMPKCIDILPK
{
	::System::Boolean PFNHGPFCJCD; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 BJAENALHLDA; // 0x14
	::System::Boolean BNGDPGIPPMA; // 0x18
	::System::Byte _padding1[0x7];
	::Foundation::FixedArray8_1<::System::Double> HFHDJBBMPMH; // 0x20
	::System::Byte _padding2[0x38];
	::Foundation::FixedArray8_1<::System::Single> AEPFMOKNOML; // 0x60

	::System::Void DFHLOJIKANO(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CMPKCIDILPK_DFHLOJIKANO_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Boolean ACGNGHGFHHM(::OBCICNACNKG EEEOBNDMPFE, ::System::UInt32 IJLJKAGODOC)
	{
		return ((::System::Boolean(*)(::PVOID, ::OBCICNACNKG, ::System::UInt32))((::PBYTE)hIl2Cpp + CMPKCIDILPK_ACGNGHGFHHM_OFFSET))(this, EEEOBNDMPFE, IJLJKAGODOC);
	}

	::System::Double LKMCNPNJFJN(::OBCICNACNKG EEEOBNDMPFE)
	{
		return ((::System::Double(*)(::PVOID, ::OBCICNACNKG))((::PBYTE)hIl2Cpp + CMPKCIDILPK_LKMCNPNJFJN_OFFSET))(this, EEEOBNDMPFE);
	}

	::System::Single LANIPFMPMAJ(::OBCICNACNKG EEEOBNDMPFE)
	{
		return ((::System::Single(*)(::PVOID, ::OBCICNACNKG))((::PBYTE)hIl2Cpp + CMPKCIDILPK_LANIPFMPMAJ_OFFSET))(this, EEEOBNDMPFE);
	}

	/*
	static ::CMPKCIDILPK DHGHOPNNBIE(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::CMPKCIDILPK(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CMPKCIDILPK_DHGHOPNNBIE_OFFSET))(FJMKJNLDGLJ);
	}
	*/
};
