#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class INBIFBBJNMN;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x133323F0)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FINDBYNAME_OFFSET UNITYSDK_OFFSET(0x13331590)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x13330C50)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x13331A80)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_POPRENDERERVISIBLEBYZONE_OFFSET UNITYSDK_OFFSET(0x13331800)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_PUSHRENDERERVISIBLEBYZONE_OFFSET UNITYSDK_OFFSET(0x13330950)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13332480)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x13332510)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x133325E0)
#define MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x13332690)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneRenderVisible_TypeDefinitionIndex = 59610;

	class AnimatorZoneRenderVisible : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* Paths; // 0x50
		::System::Boolean ApplyAllRenderers; // 0x58
		::System::Boolean visible; // 0x59

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE__CTOR_OFFSET))(this);
		}

		::System::Boolean PushRendererVisibleByZone(::INBIFBBJNMN* matComponent, ::LNPHFPJPOHO* zoneInfo, ::UnityEngine::Renderer* renderer, ::System::String* path)
		{
			return ((::System::Boolean(*)(::PVOID, ::INBIFBBJNMN*, ::LNPHFPJPOHO*, ::UnityEngine::Renderer*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_PUSHRENDERERVISIBLEBYZONE_OFFSET))(this, matComponent, zoneInfo, renderer, path);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Boolean PopRendererVisibleByZone(::INBIFBBJNMN* matComponent, ::LNPHFPJPOHO* zoneInfo, ::UnityEngine::Renderer* renderer, ::System::String* path)
		{
			return ((::System::Boolean(*)(::PVOID, ::INBIFBBJNMN*, ::LNPHFPJPOHO*, ::UnityEngine::Renderer*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_POPRENDERERVISIBLEBYZONE_OFFSET))(this, matComponent, zoneInfo, renderer, path);
		}

		static ::UnityEngine::Renderer* FindByName(::Il2CppArray<::UnityEngine::Renderer*>* renderers, ::System::String* name)
		{
			return ((::UnityEngine::Renderer*(*)(::Il2CppArray<::UnityEngine::Renderer*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_FINDBYNAME_OFFSET))(renderers, name);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONERENDERVISIBLE___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
