#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define CBGFPGBPALB_DLMBCPJFOCI_IFHFMLDMABM_OFFSET UNITYSDK_OFFSET(0x1748E7D0)
#define CBGFPGBPALB_DLMBCPJFOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1748E720)

inline static constexpr unsigned int CBGFPGBPALB_DLMBCPJFOCI_TypeDefinitionIndex = 39992;

class CBGFPGBPALB_DLMBCPJFOCI : public ::System::Object
{
public:
	::JCLOKDEPJPI* APELCAONLPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFPGBPALB_DLMBCPJFOCI__CTOR_OFFSET))(this);
	}

	::System::Void IFHFMLDMABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFPGBPALB_DLMBCPJFOCI_IFHFMLDMABM_OFFSET))(this);
	}
};
