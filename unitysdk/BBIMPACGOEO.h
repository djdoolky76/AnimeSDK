#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class MonoGamepadBaseList; }
namespace UnityEngine { class Transform; }

#define BBIMPACGOEO_JIPCAJFJIMG_OFFSET UNITYSDK_OFFSET(0x17DBFA40)
#define BBIMPACGOEO_LMNEPCMAJJG_OFFSET UNITYSDK_OFFSET(0x17DBF8B0)
#define BBIMPACGOEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBF8A0)

inline static constexpr unsigned int BBIMPACGOEO_TypeDefinitionIndex = 41489;

class BBIMPACGOEO : public ::System::Object
{
public:
	::MoleMole::MonoGamepadBaseList* CPEBOBMPPKI; // 0x10
	::BBIMPACGOEO* BLPBDIGCLFP; // 0x18
	::UnityEngine::Transform* OIHIOKDEAKO; // 0x20
	::MoleMole::InputActionEvent LKJHCNNEONL; // 0x28
	::System::Int32 ODIOJNMJPCJ; // 0x34
	::MoleMole::InputLogicEventType ABNPPDEOBKP; // 0x38
	::UnityEngine::Vector2 PDDPDMIPBAI; // 0x3C
	::UnityEngine::Vector2 IIPBOHHKNDF; // 0x44
	::System::Int32 OLKDJEPPEEG; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMPACGOEO__CTOR_OFFSET))(this);
	}

	::BOKLONFKPAL LMNEPCMAJJG()
	{
		return ((::BOKLONFKPAL(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMPACGOEO_LMNEPCMAJJG_OFFSET))(this);
	}

	::BOKLONFKPAL JIPCAJFJIMG()
	{
		return ((::BOKLONFKPAL(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMPACGOEO_JIPCAJFJIMG_OFFSET))(this);
	}
};
