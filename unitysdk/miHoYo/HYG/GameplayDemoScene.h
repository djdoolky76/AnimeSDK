#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class E777548DC6798EF0;
class EDCEBC3BC20808D9;
class F8F30D06A953415B;
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_AWAKE_OFFSET UNITYSDK_OFFSET(0xABBAD90)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATEGAMESCENE_OFFSET UNITYSDK_OFFSET(0xABBA6D0)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATEGLOBALMANAGERS_OFFSET UNITYSDK_OFFSET(0xABBA260)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATETICKENGINE_OFFSET UNITYSDK_OFFSET(0xABB9F50)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_DESTORYGLOBALMANAGERS_OFFSET UNITYSDK_OFFSET(0xABB9BB0)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_DESTROYGAMESCENE_OFFSET UNITYSDK_OFFSET(0xABB9B00)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xABBAC60)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xABBA590)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xABB9980)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xABBAC70)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xABB9E30)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE_UPDATE_OFFSET UNITYSDK_OFFSET(0xABBA630)
#define MIHOYO_HYG_GAMEPLAYDEMOSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xABB9DD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameplayDemoScene_TypeDefinitionIndex = 4432;

	class GameplayDemoScene : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::GameplayDemoScene** StaticGet__instance()
		{
			return (::miHoYo::HYG::GameplayDemoScene**)Il2CppClass::FromTypeDefinitionIndex(GameplayDemoScene_TypeDefinitionIndex)->GetStaticField(0xA8B8, 2);
		}
		::E777548DC6798EF0* _game; // 0x20
		::EDCEBC3BC20808D9* _tickEngine; // 0x28
		::miHoYo::HYG::GameScene* _scene; // 0x30
		::F8F30D06A953415B* _gameSceneLoadingContext; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONENABLE_OFFSET))(this);
		}

		::System::Void DestroyGameScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_DESTROYGAMESCENE_OFFSET))(this);
		}

		::System::Void CreateTickEngine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATETICKENGINE_OFFSET))(this);
		}

		::System::Void CreateGlobalManagers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATEGLOBALMANAGERS_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_UPDATE_OFFSET))(this);
		}

		::System::Void CreateGameScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_CREATEGAMESCENE_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameplayDemoScene* get_Instance()
		{
			return ((::miHoYo::HYG::GameplayDemoScene*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_GET_INSTANCE_OFFSET))();
		}

		::System::Void DestoryGlobalManagers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_DESTORYGLOBALMANAGERS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_ONDISABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYDEMOSCENE_AWAKE_OFFSET))(this);
		}
	};
}
