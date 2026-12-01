#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_INITNAMEVIEW_OFFSET UNITYSDK_OFFSET(0x18CE66C0)
#define MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18CE6C90)
#define MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_SWITCHACCOUNTNAMEINFO_OFFSET UNITYSDK_OFFSET(0x18CE6640)
#define MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x18CE6F60)

namespace MoleMole::MiniGame::TartarusHounds
{
	inline static constexpr unsigned int MonoHoundRankDetail_TypeDefinitionIndex = 75569;

	class MonoHoundRankDetail : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Extension::UILocalizationText* nameText; // 0x18
		::UnityEngine::UI::Image* pcIcon; // 0x20
		::UnityEngine::UI::Extension::UILocalizationText* consoleNameText; // 0x28
		::UnityEngine::UI::Image* consoleIcon; // 0x30
		::UnityEngine::UI::Extension::UILocalizationText* timeText; // 0x38
		::UnityEngine::GameObject* myRim; // 0x40
		::System::Boolean LIHFPOKJNME; // 0x48
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Extension::UILocalizationText* DOCKAKKAALI; // 0x50
		::System::String* LGAPMOMLMGA; // 0x58
		::System::String* JOMJPEICNFK; // 0x60
		::System::Boolean HAGHIIOLPCG; // 0x68
		::System::Byte _padding1[0x7];
		::Foundation::AssetRequestHandle EFLOEACOBJI; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL__CTOR_OFFSET))(this);
		}

		::System::Void SwitchAccountNameInfo(::System::Boolean KPLKMLFIKCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_SWITCHACCOUNTNAMEINFO_OFFSET))(this, KPLKMLFIKCB);
		}

		::System::Void InitNameView(::System::String* LGAPMOMLMGA, ::System::String* JOMJPEICNFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_INITNAMEVIEW_OFFSET))(this, LGAPMOMLMGA, JOMJPEICNFK);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_TARTARUSHOUNDS_MONOHOUNDRANKDETAIL_ONDESTROY_OFFSET))(this);
		}
	};
}
