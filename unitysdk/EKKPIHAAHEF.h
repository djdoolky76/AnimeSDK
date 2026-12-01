#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKKPIHAAHEF_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x16124F30)
#define EKKPIHAAHEF_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x161250C0)
#define EKKPIHAAHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x16124FC0)

inline static constexpr unsigned int EKKPIHAAHEF_TypeDefinitionIndex = 76887;

class EKKPIHAAHEF : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OCBBPFIJKBI; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPIHAAHEF__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPIHAAHEF_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPIHAAHEF_DMCMALDCCNL_OFFSET))(this);
	}
};
