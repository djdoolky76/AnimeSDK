#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneEcologyCapacityCompData; }
namespace Proto { class WorldPlayerBriefInfo; }

#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETCURCROPNUM_OFFSET UNITYSDK_OFFSET(0xB9A0B60)
#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETCURRENTSCENEECOLOGYCAPACITYCOMP_OFFSET UNITYSDK_OFFSET(0xB9A0AD0)
#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETMAXCROPNUM_OFFSET UNITYSDK_OFFSET(0xB9A09A0)
#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETWORLDOWNERINFO_OFFSET UNITYSDK_OFFSET(0xB9A0BF0)
#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB9A0A40)
#define MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A0A30)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsWorldInfoLuaBridgeUtil_TypeDefinitionIndex = 1005;

	class CsWorldInfoLuaBridgeUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Int32 GetMaxCropNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETMAXCROPNUM_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_ISNULL_OFFSET))();
		}

		static ::Proto::SceneEcologyCapacityCompData* GetCurrentSceneEcologyCapacityComp()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETCURRENTSCENEECOLOGYCAPACITYCOMP_OFFSET))();
		}

		static ::System::Int32 GetCurCropNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETCURCROPNUM_OFFSET))();
		}

		static ::Proto::WorldPlayerBriefInfo* GetWorldOwnerInfo()
		{
			return ((::Proto::WorldPlayerBriefInfo*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSWORLDINFOLUABRIDGEUTIL_GETWORLDOWNERINFO_OFFSET))();
		}
	};
}
