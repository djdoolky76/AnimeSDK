#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

#define JOCMMIBHEED_KHKOLJNEIDN_IMKJHKLDFMA_OFFSET UNITYSDK_OFFSET(0x18F26810)
#define JOCMMIBHEED_KHKOLJNEIDN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F26800)

inline static constexpr unsigned int JOCMMIBHEED_KHKOLJNEIDN_TypeDefinitionIndex = 57287;

class JOCMMIBHEED_KHKOLJNEIDN : public ::System::Object
{
public:
	::System::Int32 MNJGKKGPKNO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMMIBHEED_KHKOLJNEIDN__CTOR_OFFSET))(this);
	}

	::System::Boolean IMKJHKLDFMA(::HLGFFAGCDLM_CDGGJECINPB ENOMFDKJKAO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + JOCMMIBHEED_KHKOLJNEIDN_IMKJHKLDFMA_OFFSET))(this, ENOMFDKJKAO);
	}
};
