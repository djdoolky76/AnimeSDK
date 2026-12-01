#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCOOAGBGKNH_NMBJKILJKPI.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

namespace System { class String; }

#define MOLEMOLE_CAMERACUTSCENESHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x127AD140)
#define MOLEMOLE_CAMERACUTSCENESHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x127AD220)
#define MOLEMOLE_CAMERACUTSCENESHOW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x127AD1A0)
#define MOLEMOLE_CAMERACUTSCENESHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x127AD150)

namespace MoleMole
{
	inline static constexpr unsigned int CameraCutSceneShow_TypeDefinitionIndex = 44007;

	class CameraCutSceneShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::CCOOAGBGKNH_NMBJKILJKPI _ccsParam; // 0x28

		::System::Void _ctor(::CCOOAGBGKNH_NMBJKILJKPI ccsParam, ::GCKKPEHFDNL matchPage)
		{
			return ((::System::Void(*)(::PVOID, ::CCOOAGBGKNH_NMBJKILJKPI, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACUTSCENESHOW__CTOR_OFFSET))(this, ccsParam, matchPage);
		}

		::System::Void _ctor_1(::System::String* cutSceneName, ::GCKKPEHFDNL matchPage)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACUTSCENESHOW__CTOR_1_OFFSET))(this, cutSceneName, matchPage);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACUTSCENESHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACUTSCENESHOW_ONPROCESS_OFFSET))(this);
		}
	};
}
