#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FCLBJEMOCFP;

#define FPONHNLCCLM_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define FPONHNLCCLM_NOFKLBPAOKO_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int FPONHNLCCLM_TypeDefinitionIndex = 92688;

struct alignas(8) FPONHNLCCLM
{
	::FCLBJEMOCFP* _ACLOFJLBIPM_k__BackingField; // 0x10

	::System::Void NOFKLBPAOKO(::FCLBJEMOCFP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FCLBJEMOCFP*))((::PBYTE)hIl2Cpp + FPONHNLCCLM_NOFKLBPAOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::FCLBJEMOCFP* CBKACONHBPC()
	{
		return ((::FCLBJEMOCFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPONHNLCCLM_CBKACONHBPC_OFFSET))(this);
	}
};
