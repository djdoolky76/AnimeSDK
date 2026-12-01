#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCBKGCCAMHD.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/KLGDAGNCMGB.h"

class KDBLNOPDMNG;

#define GICCAMFJLIC_BELFPGAEONK_OFFSET UNITYSDK_OFFSET(0x826E50)
#define GICCAMFJLIC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x826E40)

inline static constexpr unsigned int GICCAMFJLIC_TypeDefinitionIndex = 39324;

struct alignas(8) GICCAMFJLIC
{
	::System::IntPtr PGEAHIDPCCI; // 0x10
	::Unity::Collections::NativeArray_1<::CCBKGCCAMHD> BJKOPAFBBOD; // 0x18
	::System::Byte _padding0[0x8];
	::CLLNGBLDAAB MDFPNEFBMAP; // 0x28

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GICCAMFJLIC_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean BELFPGAEONK(::KDBLNOPDMNG* EOFBCLFPBJJ, ::KLGDAGNCMGB& FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::KDBLNOPDMNG*, ::KLGDAGNCMGB&))((::PBYTE)hIl2Cpp + GICCAMFJLIC_BELFPGAEONK_OFFSET))(this, EOFBCLFPBJJ, FMFNCMCILOL);
	}
};
