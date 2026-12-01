#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

#define JOCMMIBHEED_BFGKJCLEGNN_EGKCBGDEAIN_OFFSET UNITYSDK_OFFSET(0x1792CDF0)
#define JOCMMIBHEED_BFGKJCLEGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1792CDE0)

inline static constexpr unsigned int JOCMMIBHEED_BFGKJCLEGNN_TypeDefinitionIndex = 57284;

class JOCMMIBHEED_BFGKJCLEGNN : public ::System::Object
{
public:
	::System::Int32 MNJGKKGPKNO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMMIBHEED_BFGKJCLEGNN__CTOR_OFFSET))(this);
	}

	::System::Boolean EGKCBGDEAIN(::HLGFFAGCDLM_CDGGJECINPB ENOMFDKJKAO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + JOCMMIBHEED_BFGKJCLEGNN_EGKCBGDEAIN_OFFSET))(this, ENOMFDKJKAO);
	}
};
