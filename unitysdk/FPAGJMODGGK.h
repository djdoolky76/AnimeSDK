#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POICILBCPDE_FDGAEHJCMMO;
class POICILBCPDE_KOGLNHGOGGM;

#define FPAGJMODGGK_HJMCEICEHNC_OFFSET UNITYSDK_OFFSET(0x15CFE5C0)
#define FPAGJMODGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFE5B0)

inline static constexpr unsigned int FPAGJMODGGK_TypeDefinitionIndex = 39190;

class FPAGJMODGGK : public ::System::Object
{
public:
	::POICILBCPDE_FDGAEHJCMMO* AAJCBKMFBEG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPAGJMODGGK__CTOR_OFFSET))(this);
	}

	::POICILBCPDE_KOGLNHGOGGM* HJMCEICEHNC()
	{
		return ((::POICILBCPDE_KOGLNHGOGGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPAGJMODGGK_HJMCEICEHNC_OFFSET))(this);
	}
};
