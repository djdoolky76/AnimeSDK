#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMEMFIJFIBJ_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x14D6F710)
#define IMEMFIJFIBJ_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x14D6F8A0)
#define IMEMFIJFIBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6F7A0)

inline static constexpr unsigned int IMEMFIJFIBJ_TypeDefinitionIndex = 43847;

class IMEMFIJFIBJ : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OCBBPFIJKBI; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEMFIJFIBJ__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEMFIJFIBJ_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEMFIJFIBJ_DMCMALDCCNL_OFFSET))(this);
	}
};
