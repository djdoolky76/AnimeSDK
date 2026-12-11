#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD00FB80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD00FBD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xD00FB70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD00FB00)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int HScriptAbility_ScriptShouldRespondToEvent_TypeDefinitionIndex = 1700;

	class HScriptAbility_ScriptShouldRespondToEvent : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_INVOKE_OFFSET))(this, ABD81CCA38EC988F);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_BEGININVOKE_OFFSET))(this, ABD81CCA38EC988F, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITY_SCRIPTSHOULDRESPONDTOEVENT_ENDINVOKE_OFFSET))(this, ABD81CCA38EC988F, EA4F97DD668BF1E6);
		}
	};
}
