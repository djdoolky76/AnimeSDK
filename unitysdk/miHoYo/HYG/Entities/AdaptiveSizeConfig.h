#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0x8E89D20)
#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0x8E89580)
#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_BAF38AE882E99265_OFFSET UNITYSDK_OFFSET(0x8E89B50)
#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_E973F320F3692F2E_OFFSET UNITYSDK_OFFSET(0x8E89A30)
#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_EEED1F0C8FDF3464_OFFSET UNITYSDK_OFFSET(0x8E894A0)
#define MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E89C60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveSizeConfig_TypeDefinitionIndex = 21647;

	class AdaptiveSizeConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>*>* B09512AF2CF9DBEA; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _configSizeModelList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* EEED1F0C8FDF3464(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_EEED1F0C8FDF3464_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_A9B9022FDC66F999_OFFSET))(this);
		}

		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* E973F320F3692F2E(::System::UInt32 A798D77589A1327C, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_E973F320F3692F2E_OFFSET))(this, A798D77589A1327C, F0C4195D45FF4AC5);
		}

		::System::Boolean BAF38AE882E99265(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_BAF38AE882E99265_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVESIZECONFIG_A5776EA66ABA0C21_OFFSET))(this);
		}
	};
}
