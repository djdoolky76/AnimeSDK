#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEFMBHCIEM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class OPPIMIFGIBJ;

#define FIHOOGENJMH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1BFC5790)
#define FIHOOGENJMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFC5780)

inline static constexpr unsigned int FIHOOGENJMH_TypeDefinitionIndex = 62539;

class FIHOOGENJMH : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell MIBHOOOEPBF; // 0x10
	::BMEFMBHCIEM ABPFDBELJCL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIHOOGENJMH__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::OPPIMIFGIBJ* CBMHNHHHCDL)
	{
		return ((::System::Void(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + FIHOOGENJMH__CTOR_1_OFFSET))(this, CBMHNHHHCDL);
	}
};
