#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBIACMKDIA.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigCurveCtrlLocalPosNode; }
namespace UnityEngine { class Transform; }

#define JMDMLALCNEB_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1C3E3D60)
#define JMDMLALCNEB_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x1C3E3A00)
#define JMDMLALCNEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3E3950)
#define JMDMLALCNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E4480)

inline static constexpr unsigned int JMDMLALCNEB_TypeDefinitionIndex = 82872;

class JMDMLALCNEB : public ::CDBIACMKDIA
{
public:
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x48
	::MoleMole::Config::ConfigCurveCtrlLocalPosNode* CMAKNPIPDMB; // 0x50
	::UnityEngine::Vector3 BMBBFCIJMNF; // 0x58
	::System::Single JMLKDEOPEGO; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMLALCNEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMLALCNEB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMLALCNEB_LOIEGNLKMAB_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMLALCNEB_HGIHKAMDCAO_OFFSET))(this);
	}
};
