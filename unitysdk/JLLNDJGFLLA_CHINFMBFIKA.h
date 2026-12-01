#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCACONIDAJD;

#define JLLNDJGFLLA_CHINFMBFIKA_CJHMGNAAGCN_OFFSET UNITYSDK_OFFSET(0x19EE7100)
#define JLLNDJGFLLA_CHINFMBFIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE70F0)

inline static constexpr unsigned int JLLNDJGFLLA_CHINFMBFIKA_TypeDefinitionIndex = 89888;

class JLLNDJGFLLA_CHINFMBFIKA : public ::System::Object
{
public:
	::DCACONIDAJD* HDFKKPGJCOD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLNDJGFLLA_CHINFMBFIKA__CTOR_OFFSET))(this);
	}

	::System::Void CJHMGNAAGCN(::System::Int32 JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLLNDJGFLLA_CHINFMBFIKA_CJHMGNAAGCN_OFFSET))(this, JKPKOLGAMFD);
	}
};
