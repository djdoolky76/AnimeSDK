#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StarExploreModule/StarExploreData_StarSeaProgress.h"

namespace Proto { class CountProgress; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETCOLLECTDATA_OFFSET UNITYSDK_OFFSET(0x86DA2C0)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETCOLLECTITEMCOUNTBYTAG_OFFSET UNITYSDK_OFFSET(0x86DA7C0)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETNPCINTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0x86DAB50)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETSPECIALSTARDOORUNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0x86DA660)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETSTARSEAPROGRESS_OFFSET UNITYSDK_OFFSET(0x86DACC0)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETTOTALCOLLECTDATA_OFFSET UNITYSDK_OFFSET(0x86DB070)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_HASCONSUMEDSTARANCHOR_OFFSET UNITYSDK_OFFSET(0x86DA920)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_ISENCOUNTERNPCGETGIFT_OFFSET UNITYSDK_OFFSET(0x86DA500)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x86DAF20)
#define MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x86DA4F0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsStarExploreModuleUtil_TypeDefinitionIndex = 2003;

	class CsStarExploreModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetCollectData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETCOLLECTDATA_OFFSET))();
		}

		static ::System::Boolean IsEncounterNpcGetGift()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_ISENCOUNTERNPCGETGIFT_OFFSET))();
		}

		static ::Proto::CountProgress* GetSpecialStarDoorUnlockProgress()
		{
			return ((::Proto::CountProgress*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETSPECIALSTARDOORUNLOCKPROGRESS_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* GetCollectItemCountByTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETCOLLECTITEMCOUNTBYTAG_OFFSET))();
		}

		static ::System::Boolean HasConsumedStarAnchor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_HASCONSUMEDSTARANCHOR_OFFSET))();
		}

		static ::System::UInt32 GetNpcInTeamCount(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETNPCINTEAMCOUNT_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress GetStarSeaProgress()
		{
			return ((::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETSTARSEAPROGRESS_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetTotalCollectData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTAREXPLOREMODULEUTIL_GETTOTALCOLLECTDATA_OFFSET))();
		}
	};
}
