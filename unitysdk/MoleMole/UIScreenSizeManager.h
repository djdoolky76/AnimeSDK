#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ScreenOrientation.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class UIScreenSizeManager_FOIKFPNPNBC; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UISCREENSIZEMANAGER_ADD_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x18714CC0)
#define MOLEMOLE_UISCREENSIZEMANAGER_ADD_UPDATE_OFFSET UNITYSDK_OFFSET(0x18714E80)
#define MOLEMOLE_UISCREENSIZEMANAGER_AGPNPAFAKCC_OFFSET UNITYSDK_OFFSET(0x18715430)
#define MOLEMOLE_UISCREENSIZEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x18715040)
#define MOLEMOLE_UISCREENSIZEMANAGER_DKDIINDBHHG_OFFSET UNITYSDK_OFFSET(0x18715920)
#define MOLEMOLE_UISCREENSIZEMANAGER_IBEHAJJLMKJ_OFFSET UNITYSDK_OFFSET(0x187158E0)
#define MOLEMOLE_UISCREENSIZEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18715110)
#define MOLEMOLE_UISCREENSIZEMANAGER_MARKLAYOUTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x187157A0)
#define MOLEMOLE_UISCREENSIZEMANAGER_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x18715960)
#define MOLEMOLE_UISCREENSIZEMANAGER_OFGGHAPJKFC_OFFSET UNITYSDK_OFFSET(0x187158A0)
#define MOLEMOLE_UISCREENSIZEMANAGER_REMOVE_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x18714DA0)
#define MOLEMOLE_UISCREENSIZEMANAGER_REMOVE_UPDATE_OFFSET UNITYSDK_OFFSET(0x18714F60)
#define MOLEMOLE_UISCREENSIZEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18715880)
#define MOLEMOLE_UISCREENSIZEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x18715830)

namespace MoleMole
{
	inline static constexpr unsigned int UIScreenSizeManager_TypeDefinitionIndex = 66646;

	class UIScreenSizeManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action** StaticGet_IANGPFGPOFN()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x4FC50);
		}
		static ::System::String** StaticGet_NAEBMIBNCFJ()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x4FC58);
		}
		static ::MoleMole::UIScreenSizeManager_FOIKFPNPNBC** StaticGet_BBBHPIHIPBD()
		{
			return (::MoleMole::UIScreenSizeManager_FOIKFPNPNBC**)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x4FC60);
		}
		static ::System::Boolean* StaticGet_RightClickOpenView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x13710);
		}
		static ::UnityEngine::ScreenOrientation* StaticGet_JILEFBBDPOO()
		{
			return (::UnityEngine::ScreenOrientation*)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x13714);
		}
		static ::System::Int32* StaticGet_LMLFHBOMLBD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x13718);
		}
		static ::UnityEngine::Vector2* StaticGet_PNAHBIAJOKK()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIScreenSizeManager_TypeDefinitionIndex)->GetStaticField(0x1371C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void add_onScreenSizeChanged(::MoleMole::UIScreenSizeManager_FOIKFPNPNBC* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::MoleMole::UIScreenSizeManager_FOIKFPNPNBC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_ADD_ONSCREENSIZECHANGED_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void remove_onScreenSizeChanged(::MoleMole::UIScreenSizeManager_FOIKFPNPNBC* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::MoleMole::UIScreenSizeManager_FOIKFPNPNBC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_REMOVE_ONSCREENSIZECHANGED_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void add_update(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_ADD_UPDATE_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void remove_update(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_REMOVE_UPDATE_OFFSET))(HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_LATEUPDATE_OFFSET))(this);
		}

		static ::System::Void MarkLayoutForRebuild()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_MARKLAYOUTFORREBUILD_OFFSET))();
		}

		static ::System::Void OFGGHAPJKFC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_OFGGHAPJKFC_OFFSET))();
		}

		static ::System::Void AGPNPAFAKCC(::UnityEngine::Vector2 JNKMDDGHKEB, ::UnityEngine::Vector2 KGAFEHDGAHE)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_AGPNPAFAKCC_OFFSET))(JNKMDDGHKEB, KGAFEHDGAHE);
		}

		static ::System::Void IBEHAJJLMKJ(::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_IBEHAJJLMKJ_OFFSET))(PHMDHAPANBN);
		}

		static ::System::Void DKDIINDBHHG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_DKDIINDBHHG_OFFSET))();
		}

		static ::System::Void NKIBCEOBBIC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_NKIBCEOBBIC_OFFSET))();
		}
	};
}
