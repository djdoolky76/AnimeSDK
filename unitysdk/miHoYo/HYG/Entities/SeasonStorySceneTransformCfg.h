#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SeasonStoryTeleportEntry; }

#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9FCA6A0)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x9FCA840)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x9FCA870)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0x9FCA690)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FCA720)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_TRYGETENTRY_OFFSET UNITYSDK_OFFSET(0x9FCA500)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9FCA860)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeasonStorySceneTransformCfg_TypeDefinitionIndex = 23558;

	class SeasonStorySceneTransformCfg : public ::System::Object
	{
	public:
		::System::UInt32 _sceneId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _sceneName; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SeasonStoryTeleportEntry*>* _teleportList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetEntry(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::SeasonStoryTeleportEntry*& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::SeasonStoryTeleportEntry*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_TRYGETENTRY_OFFSET))(this, A798D77589A1327C, A01AB0D7C9C0C53B);
		}

		::System::String* get_SceneName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_SCENENAME_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYSCENETRANSFORMCFG_GET_SCENEID_OFFSET))(this);
		}
	};
}
