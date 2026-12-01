#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HLNEMJLKNDG__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE5920)

inline static constexpr unsigned int HLNEMJLKNDG_TypeDefinitionIndex = 39972;

class HLNEMJLKNDG : public ::System::Object
{
public:
	::System::Int32 IEHDNNDECNK; // 0x10
	::System::Int32 AJJDCJKGDFL; // 0x14
	::System::Boolean LLFOEDPCGGP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLNEMJLKNDG__CTOR_OFFSET))(this);
	}
};
