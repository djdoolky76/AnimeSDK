#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_TRYINTERCEPTBEFOREENTERGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xABA0EF0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_TRYINTERCEPTBEFORESCENECHANGE_OFFSET UNITYSDK_OFFSET(0xABA10B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_UNSTUCKSCENE_OFFSET UNITYSDK_OFFSET(0xABA11B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_UNSTUCK_OFFSET UNITYSDK_OFFSET(0xABA0FE0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xABA11A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesCommonUtil_TypeDefinitionIndex = 4391;

	class CsGameplayUtilitiesCommonUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryInterceptBeforeEnterGameplay(::System::Action* ABC2CD058C1D953D, ::System::Action* E5021E9009598339)
		{
			return ((::System::Boolean(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_TRYINTERCEPTBEFOREENTERGAMEPLAY_OFFSET))(ABC2CD058C1D953D, E5021E9009598339);
		}

		static ::System::Boolean Unstuck()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_UNSTUCK_OFFSET))();
		}

		static ::System::Boolean TryInterceptBeforeSceneChange(::System::Action* ABC2CD058C1D953D, ::System::Action* E5021E9009598339)
		{
			return ((::System::Boolean(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_TRYINTERCEPTBEFORESCENECHANGE_OFFSET))(ABC2CD058C1D953D, E5021E9009598339);
		}

		static ::System::Boolean UnstuckScene()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESCOMMONUTIL_UNSTUCKSCENE_OFFSET))();
		}
	};
}
