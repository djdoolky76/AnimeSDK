#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OAKPMDNIDMM__CTOR_OFFSET UNITYSDK_OFFSET(0x19560440)

inline static constexpr unsigned int OAKPMDNIDMM_TypeDefinitionIndex = 78230;

class OAKPMDNIDMM : public ::System::Object
{
public:
	::System::Int32 EDDGDNCEJOA; // 0x10
	::System::Boolean KHLEAGAOGBC; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAKPMDNIDMM__CTOR_OFFSET))(this);
	}
};
