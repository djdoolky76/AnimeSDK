#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HODBLMBMDOD;

#define GHGOIGBCPJM_GJFLOPHCEGD_OFFSET UNITYSDK_OFFSET(0x145E7DC0)
#define GHGOIGBCPJM_GLOCJEJBJEE_OFFSET UNITYSDK_OFFSET(0x145E7CB0)

inline static constexpr unsigned int GHGOIGBCPJM_TypeDefinitionIndex = 75107;

class GHGOIGBCPJM : public ::System::Object
{
public:
	static ::System::Boolean GLOCJEJBJEE(::HODBLMBMDOD* LFDNLLCILFN)
	{
		return ((::System::Boolean(*)(::HODBLMBMDOD*))((::PBYTE)hIl2Cpp + GHGOIGBCPJM_GLOCJEJBJEE_OFFSET))(LFDNLLCILFN);
	}

	static ::System::Boolean GJFLOPHCEGD(::HODBLMBMDOD* LFDNLLCILFN)
	{
		return ((::System::Boolean(*)(::HODBLMBMDOD*))((::PBYTE)hIl2Cpp + GHGOIGBCPJM_GJFLOPHCEGD_OFFSET))(LFDNLLCILFN);
	}
};
