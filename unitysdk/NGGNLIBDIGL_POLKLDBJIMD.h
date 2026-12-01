#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class NGGNLIBDIGL;

#define NGGNLIBDIGL_POLKLDBJIMD_JBEAJCNGBOO_OFFSET UNITYSDK_OFFSET(0x1207A870)
#define NGGNLIBDIGL_POLKLDBJIMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1207A860)

inline static constexpr unsigned int NGGNLIBDIGL_POLKLDBJIMD_TypeDefinitionIndex = 55786;

class NGGNLIBDIGL_POLKLDBJIMD : public ::System::Object
{
public:
	::NGGNLIBDIGL* FNBOEMNMCMG; // 0x10
	::System::Int32 ELONIFNOGBL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_POLKLDBJIMD__CTOR_OFFSET))(this);
	}

	::System::Void JBEAJCNGBOO(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_POLKLDBJIMD_JBEAJCNGBOO_OFFSET))(this, DCFGPKLKLCF);
	}
};
