#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_DOUPGRADE_OFFSET UNITYSDK_OFFSET(0xD0F2570)
#define MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_GETCURLEVEL_OFFSET UNITYSDK_OFFSET(0xD0F26E0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD0F2840)
#define MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F2560)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCropGrowthModuleUtil_TypeDefinitionIndex = 17268;

	class CsCropGrowthModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void DoUpgrade(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_DOUPGRADE_OFFSET))(B3D271288425E9AB);
		}

		static ::System::UInt32 GetCurLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_GETCURLEVEL_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPGROWTHMODULEUTIL_ISNULL_OFFSET))();
		}
	};
}
