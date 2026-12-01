#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_MONOINLEVELBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x17D4C330)
#define MOLEMOLE_MONOINLEVELBASE_LOADSPRITEASYNC_OFFSET UNITYSDK_OFFSET(0x17D4CC60)
#define MOLEMOLE_MONOINLEVELBASE_LOADSPRITE_OFFSET UNITYSDK_OFFSET(0x17D4C940)
#define MOLEMOLE_MONOINLEVELBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17D4C3D0)
#define MOLEMOLE_MONOINLEVELBASE_SETUPIMAGESPRITE_1_OFFSET UNITYSDK_OFFSET(0x17D4CBB0)
#define MOLEMOLE_MONOINLEVELBASE_SETUPIMAGESPRITE_OFFSET UNITYSDK_OFFSET(0x17D4C5C0)
#define MOLEMOLE_MONOINLEVELBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x17D4CD60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInLevelBase_TypeDefinitionIndex = 75374;

	class MonoInLevelBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* OOLGCOOBLDB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetupImageSprite(::UnityEngine::Transform* PNMMNDFPELC, ::System::String* JOOMHJPGKOD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_SETUPIMAGESPRITE_OFFSET))(this, PNMMNDFPELC, JOOMHJPGKOD);
		}

		::System::Void SetupImageSprite_1(::UnityEngine::UI::Image* PIMANALKLIF, ::System::String* JOOMHJPGKOD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Image*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_SETUPIMAGESPRITE_1_OFFSET))(this, PIMANALKLIF, JOOMHJPGKOD);
		}

		::UnityEngine::Sprite* LoadSprite(::System::String* PNMFOKAHPHG)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_LOADSPRITE_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Void LoadSpriteAsync(::System::String* PNMFOKAHPHG, ::System::Action_1<::UnityEngine::Sprite*>* KNAKCOEOIAH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_LOADSPRITEASYNC_OFFSET))(this, PNMFOKAHPHG, KNAKCOEOIAH);
		}
	};
}
