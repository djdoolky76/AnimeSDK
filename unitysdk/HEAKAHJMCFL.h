#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMPNKLFGIJN;

#define HEAKAHJMCFL_BPPMAGNCFJJ_OFFSET UNITYSDK_OFFSET(0x1FC81170)
#define HEAKAHJMCFL_CNJJPFGNOLK_OFFSET UNITYSDK_OFFSET(0x1FC75390)
#define HEAKAHJMCFL_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x1FC80E00)
#define HEAKAHJMCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC80DF0)

inline static constexpr unsigned int HEAKAHJMCFL_TypeDefinitionIndex = 34989;

class HEAKAHJMCFL : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* FFMFDFDGFND; // 0x10
	::System::UInt32 BDMPFMOOIGM; // 0x18

	::System::Void _ctor(::System::UInt32 BCNOJANGMCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HEAKAHJMCFL__CTOR_OFFSET))(this, BCNOJANGMCD);
	}

	::System::Boolean HHFNKCHFEDN(::Il2CppArray<::System::Byte>*& GJAIDBBKNBF, ::System::UInt32& BCNOJANGMCD)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + HEAKAHJMCFL_HHFNKCHFEDN_OFFSET))(this, GJAIDBBKNBF, BCNOJANGMCD);
	}

	static ::Il2CppArray<::System::Byte>* BPPMAGNCFJJ(::System::UInt64 KMIDDJFCONF, ::System::UInt64 FPKAHLPGPBG)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + HEAKAHJMCFL_BPPMAGNCFJJ_OFFSET))(KMIDDJFCONF, FPKAHLPGPBG);
	}

	::System::Boolean CNJJPFGNOLK(::AMPNKLFGIJN* EFKODHPHJKI)
	{
		return ((::System::Boolean(*)(::PVOID, ::AMPNKLFGIJN*))((::PBYTE)hIl2Cpp + HEAKAHJMCFL_CNJJPFGNOLK_OFFSET))(this, EFKODHPHJKI);
	}
};
