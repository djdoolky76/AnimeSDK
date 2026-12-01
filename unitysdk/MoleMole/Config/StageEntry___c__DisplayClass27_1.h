#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28AF60)
#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_1__LOADPERPSTAGEASYNC_B__4_OFFSET UNITYSDK_OFFSET(0x1C28AF70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry___c__DisplayClass27_1_TypeDefinitionIndex = 70444;

	template <typename T>
	class StageEntry___c__DisplayClass27_1 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* tcs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_1__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPerpStageAsync_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_1__LOADPERPSTAGEASYNC_B__4_OFFSET))(this);
		}
	};
}
