#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AnchorPoint; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0xC470400)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CACHEANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xC470AB0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CHECKSCENEID_OFFSET UNITYSDK_OFFSET(0xC4704A0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CREATEANCHOR_OFFSET UNITYSDK_OFFSET(0xC470970)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0xC470DD0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0xC4705E0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETSCENEPOINTIDS_OFFSET UNITYSDK_OFFSET(0xC470310)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GET_CANCREATEPOINT_OFFSET UNITYSDK_OFFSET(0xC470950)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GET_SCENESELECTED_OFFSET UNITYSDK_OFFSET(0xC470300)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_REFRESHANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xC4706C0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_SAVE_OFFSET UNITYSDK_OFFSET(0xC470A10)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_TRYGETPOS_OFFSET UNITYSDK_OFFSET(0xC470F60)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_TRYREFRESHANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xC470EC0)
#define MIHOYO_HYG_ANCHORPOINTMONOSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC470DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorPointMonoSelector_TypeDefinitionIndex = 12988;

	class AnchorPointMonoSelector : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 sceneId; // 0x20
		::System::UInt32 pointId; // 0x24
		::System::String* desc; // 0x28
		::System::UInt32 parentId; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* entityGuidStr; // 0x38
		::System::UInt64 entityGuid; // 0x40
		::System::Nullable_1<::UnityEngine::Vector3> _parentPosition; // 0x48
		::System::Byte _padding1[0x8];
		::UnityEngine::Vector3 _lastPosition; // 0x58
		::UnityEngine::Vector3 _lastAnchorPosition; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_SceneSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GET_SCENESELECTED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetScenePointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETSCENEPOINTIDS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_AWAKE_OFFSET))(this);
		}

		::System::Boolean CheckSceneId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CHECKSCENEID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETSCENEIDS_OFFSET))(this);
		}

		::System::Void RefreshAnchorPosition(::miHoYo::HYG::AnchorPoint* EF161BAA3C9EB0E2, ::miHoYo::HYG::AnchorPoint* E8EE855F8FC58C4C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorPoint*, ::miHoYo::HYG::AnchorPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_REFRESHANCHORPOSITION_OFFSET))(this, EF161BAA3C9EB0E2, E8EE855F8FC58C4C);
		}

		::System::Boolean get_CanCreatePoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GET_CANCREATEPOINT_OFFSET))(this);
		}

		::System::Void CreateAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CREATEANCHOR_OFFSET))(this);
		}

		::System::Void Save()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_SAVE_OFFSET))(this);
		}

		::System::Void CacheAnchorPosition(::miHoYo::HYG::AnchorPoint* EF161BAA3C9EB0E2, ::miHoYo::HYG::AnchorPoint* E8EE855F8FC58C4C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorPoint*, ::miHoYo::HYG::AnchorPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_CACHEANCHORPOSITION_OFFSET))(this, EF161BAA3C9EB0E2, E8EE855F8FC58C4C);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_GETPOINTIDS_OFFSET))(this);
		}

		::System::Void TryRefreshAnchorPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_TRYREFRESHANCHORPOSITION_OFFSET))(this);
		}

		::System::Boolean TryGetPos(::miHoYo::HYG::AnchorPoint*& EF161BAA3C9EB0E2, ::miHoYo::HYG::AnchorPoint*& E8EE855F8FC58C4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AnchorPoint*&, ::miHoYo::HYG::AnchorPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTMONOSELECTOR_TRYGETPOS_OFFSET))(this, EF161BAA3C9EB0E2, E8EE855F8FC58C4C);
		}
	};
}
