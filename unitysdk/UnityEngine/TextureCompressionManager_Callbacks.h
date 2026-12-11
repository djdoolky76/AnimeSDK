#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextureCompressionFailReason.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

namespace UnityEngine
{
	inline static constexpr unsigned int TextureCompressionManager_Callbacks_TypeDefinitionIndex = 60994;

	struct alignas(8) TextureCompressionManager_Callbacks
	{
		::UnityEngine::Texture* source; // 0x10
		::UnityEngine::Texture2D* destination; // 0x18
		::System::Action_3<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*>* onComplete; // 0x20
		::System::Action_4<::System::UInt64, ::UnityEngine::Texture*, ::UnityEngine::Texture2D*, ::UnityEngine::TextureCompressionFailReason>* onFailed; // 0x28
	};
}
