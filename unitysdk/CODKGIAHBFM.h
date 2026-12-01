#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/MoleMole/Config/AnimMoveState.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CODKGIAHBFM_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17BEBA40)
#define CODKGIAHBFM_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x17BEBC80)
#define CODKGIAHBFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BEBC10)

inline static constexpr unsigned int CODKGIAHBFM_TypeDefinitionIndex = 90947;

class CODKGIAHBFM : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CCFKGDEBPGG; // 0x90
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::System::Int32>* KJENLFGBOCN; // 0x98
	::System::Collections::Generic::List_1<::System::Int32>* GDPLJAHECLO; // 0xA0
	::System::Int32 MOHCGHEJCIB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODKGIAHBFM__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODKGIAHBFM_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODKGIAHBFM_DMCMALDCCNL_OFFSET))(this);
	}
};
