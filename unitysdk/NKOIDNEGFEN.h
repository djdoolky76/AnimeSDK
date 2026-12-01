#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JAAMMONLAHE;
class PGOOAMLCOKI;

#define NKOIDNEGFEN_EBFIABDKMOC_OFFSET UNITYSDK_OFFSET(0x7750E0)

inline static constexpr unsigned int NKOIDNEGFEN_TypeDefinitionIndex = 80397;

struct alignas(8) NKOIDNEGFEN
{
	::System::Int32 PAOONDCFJDG; // 0x10
	::System::Byte _padding0[0x4];
	::PGOOAMLCOKI* POAABGCOBGB; // 0x18

	::JAAMMONLAHE* EBFIABDKMOC(::System::UInt32 CGCNECKLAHH)
	{
		return ((::JAAMMONLAHE*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NKOIDNEGFEN_EBFIABDKMOC_OFFSET))(this, CGCNECKLAHH);
	}
};
