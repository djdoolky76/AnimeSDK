#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNGPILCHDHC;
class IEPAOGEKDJE_CMJAMEBCAAJ;

#define IEPAOGEKDJE_LKOAFEBNAMO_OGGPAFPPGPO_OFFSET UNITYSDK_OFFSET(0x19D06C40)
#define IEPAOGEKDJE_LKOAFEBNAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19D06C30)

inline static constexpr unsigned int IEPAOGEKDJE_LKOAFEBNAMO_TypeDefinitionIndex = 41135;

class IEPAOGEKDJE_LKOAFEBNAMO : public ::System::Object
{
public:
	::DNGPILCHDHC* FCHGCOHPANN; // 0x10
	::IEPAOGEKDJE_CMJAMEBCAAJ* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_LKOAFEBNAMO__CTOR_OFFSET))(this);
	}

	::System::Void OGGPAFPPGPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_LKOAFEBNAMO_OGGPAFPPGPO_OFFSET))(this);
	}
};
