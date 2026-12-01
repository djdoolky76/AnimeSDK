#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28AFA0)
#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_2__LOADPERPSTAGEASYNC_B__5_OFFSET UNITYSDK_OFFSET(0x1C28AFB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry___c__DisplayClass27_2_TypeDefinitionIndex = 70439;

	template <typename T1, typename T2>
	class StageEntry___c__DisplayClass27_2 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* tcs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_2__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPerpStageAsync_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_2__LOADPERPSTAGEASYNC_B__5_OFFSET))(this);
		}
	};
}
