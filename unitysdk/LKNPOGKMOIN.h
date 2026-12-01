#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JAACOCLLDGL;
class PBLJOHHCJGA;

#define LKNPOGKMOIN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15D97E60)
#define LKNPOGKMOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D97E50)

inline static constexpr unsigned int LKNPOGKMOIN_TypeDefinitionIndex = 62253;

class LKNPOGKMOIN : public ::System::Object
{
public:
	::PBLJOHHCJGA* FAKOBNJCFFK; // 0x10

	::System::Void _ctor(::PBLJOHHCJGA* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::PBLJOHHCJGA*))((::PBYTE)hIl2Cpp + LKNPOGKMOIN__CTOR_OFFSET))(this, FAKOBNJCFFK);
	}

	::JAACOCLLDGL* GCBPCEEKCKB()
	{
		return ((::JAACOCLLDGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNPOGKMOIN_GCBPCEEKCKB_OFFSET))(this);
	}
};
