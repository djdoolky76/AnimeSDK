#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGEBGDBEBAN.h"

#define CBLMHFEDBMB_MDELHDNCPMH_OFFSET UNITYSDK_OFFSET(0x15AA9620)
#define CBLMHFEDBMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA9630)

inline static constexpr unsigned int CBLMHFEDBMB_TypeDefinitionIndex = 86030;

class CBLMHFEDBMB : public ::LGEBGDBEBAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLMHFEDBMB__CTOR_OFFSET))(this);
	}

	::System::Boolean MDELHDNCPMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLMHFEDBMB_MDELHDNCPMH_OFFSET))(this);
	}
};
