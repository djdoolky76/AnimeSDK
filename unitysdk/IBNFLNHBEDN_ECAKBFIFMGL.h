#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_ECAKBFIFMGL_EOFCLNBODDG_OFFSET UNITYSDK_OFFSET(0x15C19AC0)
#define IBNFLNHBEDN_ECAKBFIFMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15C19AB0)

inline static constexpr unsigned int IBNFLNHBEDN_ECAKBFIFMGL_TypeDefinitionIndex = 76154;

class IBNFLNHBEDN_ECAKBFIFMGL : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 EDFDJADHMJA; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_ECAKBFIFMGL__CTOR_OFFSET))(this);
	}

	::System::Void EOFCLNBODDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_ECAKBFIFMGL_EOFCLNBODDG_OFFSET))(this);
	}
};
