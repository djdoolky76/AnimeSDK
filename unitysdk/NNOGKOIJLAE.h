#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCLAOFFEBMJ.h"
#include "unitysdk/IBJMHCAJIDB.h"

class KJENNAKNEAD;
class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNOGKOIJLAE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x2141DEF0)
#define NNOGKOIJLAE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2141DD40)
#define NNOGKOIJLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x2141DCA0)

inline static constexpr unsigned int NNOGKOIJLAE_TypeDefinitionIndex = 99151;

class NNOGKOIJLAE : public ::LCLAOFFEBMJ
{
public:
	::System::Collections::Generic::List_1<::KJENNAKNEAD*>* BHICADOBIEK; // 0x40

	::System::Void _ctor(::IBJMHCAJIDB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBJMHCAJIDB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NNOGKOIJLAE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOGKOIJLAE_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOGKOIJLAE_BAFJFFOCDAC_OFFSET))(this);
	}
};
