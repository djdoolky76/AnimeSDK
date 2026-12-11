#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class NPCHeadwearSocket; }

#define MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_FINDCHILDENDWITHNAMERECURSIVELY_OFFSET UNITYSDK_OFFSET(0xCFACAC0)
#define MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_INITROOT_OFFSET UNITYSDK_OFFSET(0xCFAC730)
#define MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_INITSOCKETS_OFFSET UNITYSDK_OFFSET(0xCFAC440)
#define MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCFACA10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCHeadwearSocketConfig_TypeDefinitionIndex = 17049;

	class NPCHeadwearSocketConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* socketRoot; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::NPCHeadwearSocket*>* sockets; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void InitSockets(::System::UInt32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_INITSOCKETS_OFFSET))(this, E17A35E91D899C60);
		}

		::System::Void InitRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_INITROOT_OFFSET))(this);
		}

		::UnityEngine::Transform* FindChildEndWithNameRecursively(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHEADWEARSOCKETCONFIG_FINDCHILDENDWITHNAMERECURSIVELY_OFFSET))(this, EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}
	};
}
