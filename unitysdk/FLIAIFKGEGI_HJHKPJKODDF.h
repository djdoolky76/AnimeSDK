#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;

#define FLIAIFKGEGI_HJHKPJKODDF_BGIFIPELBFF_OFFSET UNITYSDK_OFFSET(0x184F4870)
#define FLIAIFKGEGI_HJHKPJKODDF__CTOR_OFFSET UNITYSDK_OFFSET(0x184F4860)

inline static constexpr unsigned int FLIAIFKGEGI_HJHKPJKODDF_TypeDefinitionIndex = 89710;

class FLIAIFKGEGI_HJHKPJKODDF : public ::System::Object
{
public:
	::System::Boolean BAOFJNDGGCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HJHKPJKODDF__CTOR_OFFSET))(this);
	}

	::System::Boolean BGIFIPELBFF(::EPMAEMHNBDJ* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HJHKPJKODDF_BGIFIPELBFF_OFFSET))(this, LIAKPCCGNHN);
	}
};
