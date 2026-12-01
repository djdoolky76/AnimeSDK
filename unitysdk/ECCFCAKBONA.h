#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ECCFCAKBONA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C57D0A0)

inline static constexpr unsigned int ECCFCAKBONA_TypeDefinitionIndex = 44661;

class ECCFCAKBONA : public ::System::Object
{
public:
	::System::Single DKPNLCNOMPH; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double GMMMOJMLICC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFCAKBONA__CTOR_OFFSET))(this);
	}
};
