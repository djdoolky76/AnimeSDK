#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UserLocalDataItem_SummerTideBeachStageLocalData.h"
#include "unitysdk/System/Object.h"

class HHOMLDADPFK;
class HHOMLDADPFK_NDGCLEJEEBA;

#define HHOMLDADPFK_HDICJKBPEBN_NMECGGHKAED_OFFSET UNITYSDK_OFFSET(0x188C2480)
#define HHOMLDADPFK_HDICJKBPEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x188C2470)

inline static constexpr unsigned int HHOMLDADPFK_HDICJKBPEBN_TypeDefinitionIndex = 85717;

class HHOMLDADPFK_HDICJKBPEBN : public ::System::Object
{
public:
	::HHOMLDADPFK* FNBOEMNMCMG; // 0x10
	::HHOMLDADPFK_NDGCLEJEEBA* PHHDCIKMJBO; // 0x18
	::MoleMole::UserLocalDataItem_SummerTideBeachStageLocalData CPHHAKAPELD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOMLDADPFK_HDICJKBPEBN__CTOR_OFFSET))(this);
	}

	::System::Void NMECGGHKAED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOMLDADPFK_HDICJKBPEBN_NMECGGHKAED_OFFSET))(this);
	}
};
