#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNBKIDKCDDH;

#define JNBKIDKCDDH_KKJDMPJCNBO_MDGBLHNLLAF_OFFSET UNITYSDK_OFFSET(0x1C3E6620)
#define JNBKIDKCDDH_KKJDMPJCNBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E6610)

inline static constexpr unsigned int JNBKIDKCDDH_KKJDMPJCNBO_TypeDefinitionIndex = 73399;

class JNBKIDKCDDH_KKJDMPJCNBO : public ::System::Object
{
public:
	::JNBKIDKCDDH* FNBOEMNMCMG; // 0x10
	::System::Int32 CHCCODHFNJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_KKJDMPJCNBO__CTOR_OFFSET))(this);
	}

	::System::Void MDGBLHNLLAF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_KKJDMPJCNBO_MDGBLHNLLAF_OFFSET))(this, BIOCAHKFBAA);
	}
};
