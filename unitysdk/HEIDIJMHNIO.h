#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIJPJLILNFL.h"
#include "unitysdk/System/Object.h"

class MCFMELFHJAE;

#define HEIDIJMHNIO_EANHKDHICFD_OFFSET UNITYSDK_OFFSET(0x16884FB0)
#define HEIDIJMHNIO_IBIBKPBADDG_OFFSET UNITYSDK_OFFSET(0x16884FD0)
#define HEIDIJMHNIO_IMCNKMJFFAG_OFFSET UNITYSDK_OFFSET(0x16884FC0)
#define HEIDIJMHNIO__CTOR_OFFSET UNITYSDK_OFFSET(0x168850A0)

inline static constexpr unsigned int HEIDIJMHNIO_TypeDefinitionIndex = 95953;

class HEIDIJMHNIO : public ::System::Object
{
public:
	::FIJPJLILNFL _CMJLNIFIKEE_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIDIJMHNIO__CTOR_OFFSET))(this);
	}

	::FIJPJLILNFL EANHKDHICFD()
	{
		return ((::FIJPJLILNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIDIJMHNIO_EANHKDHICFD_OFFSET))(this);
	}

	::System::Void IMCNKMJFFAG(::FIJPJLILNFL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIJPJLILNFL))((::PBYTE)hIl2Cpp + HEIDIJMHNIO_IMCNKMJFFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MCFMELFHJAE* IBIBKPBADDG()
	{
		return ((::MCFMELFHJAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIDIJMHNIO_IBIBKPBADDG_OFFSET))(this);
	}
};
