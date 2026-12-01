#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define DAFOBKFKCDC_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x871C20)
#define DAFOBKFKCDC_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x871B70)

inline static constexpr unsigned int DAFOBKFKCDC_TypeDefinitionIndex = 40572;

struct alignas(4) DAFOBKFKCDC
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DAFOBKFKCDC_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DAFOBKFKCDC_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
