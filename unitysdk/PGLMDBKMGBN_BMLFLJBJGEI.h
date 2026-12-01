#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLNDJDMBDMI;

#define PGLMDBKMGBN_BMLFLJBJGEI_JJOLAFLLCNM_OFFSET UNITYSDK_OFFSET(0x18E5D1E0)
#define PGLMDBKMGBN_BMLFLJBJGEI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5D1D0)

inline static constexpr unsigned int PGLMDBKMGBN_BMLFLJBJGEI_TypeDefinitionIndex = 59888;

class PGLMDBKMGBN_BMLFLJBJGEI : public ::System::Object
{
public:
	::System::Int32 IDCAEKPLJGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_BMLFLJBJGEI__CTOR_OFFSET))(this);
	}

	::System::Void JJOLAFLLCNM(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_BMLFLJBJGEI_JJOLAFLLCNM_OFFSET))(this, KGJJFADDCOI);
	}
};
