#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_LOADINGVIEWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x98AE300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingViewContext_TypeDefinitionIndex = 22020;

	class LoadingViewContext : public ::System::Object
	{
	public:
		::System::Action* onEnterPage; // 0x10
		::System::UInt32 worldID; // 0x18
		::System::UInt32 prevWorldID; // 0x1C
		::System::UInt32 EncounterNpcCfgId; // 0x20
		::System::Boolean isOwnerChange; // 0x24
		::System::Boolean showProgress; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt32 duration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADINGVIEWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
