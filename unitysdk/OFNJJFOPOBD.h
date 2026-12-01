#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABDDNDKIOGO.h"
#include "unitysdk/OCOJBEFECOC.h"
#include "unitysdk/System/Object.h"

#define OFNJJFOPOBD__CTOR_OFFSET UNITYSDK_OFFSET(0x143B8B50)

inline static constexpr unsigned int OFNJJFOPOBD_TypeDefinitionIndex = 75354;

class OFNJJFOPOBD : public ::System::Object
{
public:
	::ABDDNDKIOGO DEGPPNOHEOC; // 0x10
	::System::Int32 DIJFDLOJGAO; // 0x14
	::OCOJBEFECOC NEHFKAKPDIE; // 0x18
	::ABDDNDKIOGO JPCPCALBLKJ; // 0x1C
	::System::Int32 PCDIFMCDODC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNJJFOPOBD__CTOR_OFFSET))(this);
	}
};
