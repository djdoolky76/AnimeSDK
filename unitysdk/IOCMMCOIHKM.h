#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOCMMCOIHKM_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1CB470D0)
#define IOCMMCOIHKM_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1CB47250)
#define IOCMMCOIHKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB47190)

inline static constexpr unsigned int IOCMMCOIHKM_TypeDefinitionIndex = 40121;

class IOCMMCOIHKM : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JADCFNEOOGF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCMMCOIHKM__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCMMCOIHKM_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCMMCOIHKM_DMCMALDCCNL_OFFSET))(this);
	}
};
