#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardUpdate.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class NpcMiniGameDeckData; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CLICKCARD_OFFSET UNITYSDK_OFFSET(0xA0AE920)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CREATETEMPNPC_OFFSET UNITYSDK_OFFSET(0xA0ADF40)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CREATETEMPPLAYER_OFFSET UNITYSDK_OFFSET(0xA0AE070)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_DESTROYTEMPNPC_OFFSET UNITYSDK_OFFSET(0xA0AE800)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_DESTROYTEMPPLAYER_OFFSET UNITYSDK_OFFSET(0xA0AE200)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GETCAPTUREDBACKGROUNDRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA0AE6E0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_CURRENTDECK_OFFSET UNITYSDK_OFFSET(0xA0AE380)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTADDEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xA0AE310)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTCARDUPDATES_OFFSET UNITYSDK_OFFSET(0xA0AE500)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTREMOVEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xA0AE190)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xA0AE570)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_RELEASECAPTUREDBACKGROUNDTEXTURE_OFFSET UNITYSDK_OFFSET(0xA0AE3F0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA0AE910)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcMiniGameManagerUtil_TypeDefinitionIndex = 2624;

	class CsNpcMiniGameManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void CreateTempNpc(::UnityEngine::Transform* F68D596650B2B70E, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CREATETEMPNPC_OFFSET))(F68D596650B2B70E, B5E838D11F7E6DA5);
		}

		static ::System::Void CreateTempPlayer(::UnityEngine::Transform* EBA3A9003FBEF59F)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CREATETEMPPLAYER_OFFSET))(EBA3A9003FBEF59F);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_LastRemovedDeckCardIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTREMOVEDDECKCARDIDS_OFFSET))();
		}

		static ::System::Void DestroyTempPlayer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_DESTROYTEMPPLAYER_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_LastAddedDeckCardIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTADDEDDECKCARDIDS_OFFSET))();
		}

		static ::miHoYo::HYG::NpcMiniGameDeckData* get_CurrentDeck()
		{
			return ((::miHoYo::HYG::NpcMiniGameDeckData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_CURRENTDECK_OFFSET))();
		}

		static ::System::Void ReleaseCapturedBackgroundTexture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_RELEASECAPTUREDBACKGROUNDTEXTURE_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardUpdate>* get_LastCardUpdates()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardUpdate>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GET_LASTCARDUPDATES_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::UnityEngine::RenderTexture* GetCapturedBackgroundRenderTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_GETCAPTUREDBACKGROUNDRENDERTEXTURE_OFFSET))();
		}

		static ::System::Void DestroyTempNpc()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_DESTROYTEMPNPC_OFFSET))();
		}

		static ::System::Void ClickCard(::System::Int32 ECF7EB220CB79792)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMINIGAMEMANAGERUTIL_CLICKCARD_OFFSET))(ECF7EB220CB79792);
		}
	};
}
