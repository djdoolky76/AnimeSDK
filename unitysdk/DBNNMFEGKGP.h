#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOFPBEJOOGB;
class OGJAFMKMJCH;

#define DBNNMFEGKGP__CTOR_OFFSET UNITYSDK_OFFSET(0x19A06470)

inline static constexpr unsigned int DBNNMFEGKGP_TypeDefinitionIndex = 62102;

class DBNNMFEGKGP : public ::System::Object
{
public:
	::OGJAFMKMJCH* OEBNLCNCKLK; // 0x10
	::HOFPBEJOOGB* MKKOOHEJDLK; // 0x18
	::System::UInt32 PMMAGIKBPDK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNNMFEGKGP__CTOR_OFFSET))(this);
	}
};
