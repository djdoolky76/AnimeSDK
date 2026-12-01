#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEFOOHMCOBI;
class NOEEPHBPPEP;

#define MCHIFNEJMDB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1691E7C0)
#define MCHIFNEJMDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1691E7B0)

inline static constexpr unsigned int MCHIFNEJMDB_TypeDefinitionIndex = 78865;

class MCHIFNEJMDB : public ::System::Object
{
public:
	::MEFOOHMCOBI* DFDDPGJGCFF; // 0x10
	::NOEEPHBPPEP* LJCBHDIOOEK; // 0x18
	::System::Int32 FFMFNPANGLP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCHIFNEJMDB__CTOR_OFFSET))(this);
	}

	::MCHIFNEJMDB* DFKGBHLNJNB()
	{
		return ((::MCHIFNEJMDB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCHIFNEJMDB_DFKGBHLNJNB_OFFSET))(this);
	}
};
