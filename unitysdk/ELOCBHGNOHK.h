#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/ELOCBHGNOHK_GBMFOAAAHAK.h"

namespace UnityEngine::AI { class NavMeshObstacle; }

#define ELOCBHGNOHK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x12F2AEE0)
#define ELOCBHGNOHK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x12F2AD80)
#define ELOCBHGNOHK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x12F2AE60)
#define ELOCBHGNOHK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x12F2AD30)
#define ELOCBHGNOHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F2ADD0)
#define ELOCBHGNOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2AE50)

inline static constexpr unsigned int ELOCBHGNOHK_TypeDefinitionIndex = 87730;

class ELOCBHGNOHK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x26; // 0x0
	::UnityEngine::AI::NavMeshObstacle* LGOLPCKDBBB; // 0x48
	::ELOCBHGNOHK_GBMFOAAAHAK JJBBPCPDNNC; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELOCBHGNOHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOCBHGNOHK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOCBHGNOHK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOCBHGNOHK_GETCLASSID_OFFSET))(this);
	}

	static ::ELOCBHGNOHK* GNKOMIEMKDG()
	{
		return ((::ELOCBHGNOHK*(*)())((::PBYTE)hIl2Cpp + ELOCBHGNOHK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOCBHGNOHK_DIOHMLKHOHL_OFFSET))(this);
	}
};
