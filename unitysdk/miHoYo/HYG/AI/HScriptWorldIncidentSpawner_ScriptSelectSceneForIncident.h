#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC54B990)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC54B9C0)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC54B970)
#define MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC54B910)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident_TypeDefinitionIndex = 1455;

	class HScriptWorldIncidentSpawner_ScriptSelectSceneForIncident : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::miHoYo::HYG::GameSceneIndex Invoke()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::miHoYo::HYG::GameSceneIndex EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HSCRIPTWORLDINCIDENTSPAWNER_SCRIPTSELECTSCENEFORINCIDENT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
