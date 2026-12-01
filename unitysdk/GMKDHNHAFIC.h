#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LILEHFHEBKI.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define GMKDHNHAFIC_PONAMECEMMF_OFFSET UNITYSDK_OFFSET(0x1789A170)
#define GMKDHNHAFIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1789A160)

inline static constexpr unsigned int GMKDHNHAFIC_TypeDefinitionIndex = 80874;

class GMKDHNHAFIC : public ::System::Object
{
public:
	::System::Nullable_1<::System::Int32> AADLDNLKNOO; // 0x10
	::System::Nullable_1<::System::Int32> MOIANBDMFEH; // 0x18
	::System::Nullable_1<::System::Int64> BCJMIMHOIGL; // 0x20
	::System::Byte _padding0[0x8];
	::System::Int32 KHHPAJFAIFI; // 0x30
	::System::Nullable_1<::System::Decimal> EIMFNINEKNH; // 0x34
	::System::Byte _padding1[0xC];
	::LILEHFHEBKI KHLGBBCGAAP; // 0x48
	::System::Nullable_1<::System::Int32> OGMGFCCHOPK; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKDHNHAFIC__CTOR_OFFSET))(this);
	}

	::System::Boolean PONAMECEMMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKDHNHAFIC_PONAMECEMMF_OFFSET))(this);
	}
};
