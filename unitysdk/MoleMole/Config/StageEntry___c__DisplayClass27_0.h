#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28AF20)
#define MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_0__LOADPERPSTAGEASYNC_B__3_OFFSET UNITYSDK_OFFSET(0x1C28AF30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry___c__DisplayClass27_0_TypeDefinitionIndex = 70441;

	class StageEntry___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* tcs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPerpStageAsync_b__3(::UnityEngine::Object* asset, ::Foundation::AssetRequestHandle request)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STAGEENTRY___C__DISPLAYCLASS27_0__LOADPERPSTAGEASYNC_B__3_OFFSET))(this, asset, request);
		}
	};
}
