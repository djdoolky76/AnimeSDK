#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class StaticSceneObjectWidget; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_MONOZKDROPITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0x18D0ED30)
#define MOLEMOLE_MONOZKDROPITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18D0EE30)
#define MOLEMOLE_MONOZKDROPITEM_SETUPICON_OFFSET UNITYSDK_OFFSET(0x18D0F2F0)
#define MOLEMOLE_MONOZKDROPITEM_SETUPTEXTURESHEET_OFFSET UNITYSDK_OFFSET(0x18D0EF90)
#define MOLEMOLE_MONOZKDROPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D0F680)

namespace MoleMole
{
	inline static constexpr unsigned int MonoZKDropItem_TypeDefinitionIndex = 65613;

	class MonoZKDropItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::StaticSceneObjectWidget* textureSheet; // 0x18
		::UnityEngine::GameObject* icon; // 0x20
		::UnityEngine::Material* HDGHKJCGNFC; // 0x28
		::Foundation::AssetRequestHandle CCHGIGLAEKP; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZKDROPITEM__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZKDROPITEM_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZKDROPITEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetupTextureSheet(::System::String* AGCJANENIJI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZKDROPITEM_SETUPTEXTURESHEET_OFFSET))(this, AGCJANENIJI);
		}

		::System::Void SetupIcon(::System::String* JOOMHJPGKOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZKDROPITEM_SETUPICON_OFFSET))(this, JOOMHJPGKOD);
		}
	};
}
