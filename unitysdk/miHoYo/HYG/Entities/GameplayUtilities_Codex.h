#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_COLLECTCODEXFOODCONFIGIDS_OFFSET UNITYSDK_OFFSET(0x99E9540)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_GETALLCODEXFOODCONFIGIDS_OFFSET UNITYSDK_OFFSET(0x99E94A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_GETUNLOCKEDCODEXFOODCONFIGIDS_OFFSET UNITYSDK_OFFSET(0x99E98D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXLOCKBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x99E9330)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXLOCKBYGUID_OFFSET UNITYSDK_OFFSET(0x99E8F70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXUNLOCKBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x99E8E30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXUNLOCKBYGUID_OFFSET UNITYSDK_OFFSET(0x99E88D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Codex_TypeDefinitionIndex = 22184;

	class GameplayUtilities_Codex : public ::System::Object
	{
	public:
		static ::System::Boolean IsCodexUnlockByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXUNLOCKBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsCodexUnlockByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXUNLOCKBYCONFIGID_OFFSET))(A798D77589A1327C);
		}

		static ::System::Boolean IsCodexLockByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXLOCKBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsCodexLockByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_ISCODEXLOCKBYCONFIGID_OFFSET))(A798D77589A1327C);
		}

		static ::System::Void GetAllCodexFoodConfigIds(::System::Collections::Generic::IList_1<::System::UInt32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_GETALLCODEXFOODCONFIGIDS_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void GetUnlockedCodexFoodConfigIds(::System::Collections::Generic::IList_1<::System::UInt32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_GETUNLOCKEDCODEXFOODCONFIGIDS_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void CollectCodexFoodConfigIds(::System::Collections::Generic::IList_1<::System::UInt32>* EA4F97DD668BF1E6, ::System::Boolean FF79B750B120CC68)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CODEX_COLLECTCODEXFOODCONFIGIDS_OFFSET))(EA4F97DD668BF1E6, FF79B750B120CC68);
		}
	};
}
