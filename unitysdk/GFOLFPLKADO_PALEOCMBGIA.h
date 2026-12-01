#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace Cysharp::Threading::Tasks { class AutoResetUniTaskCompletionSource; }
namespace System::IO { class Stream; }
namespace UnityEngine { class Object; }

#define GFOLFPLKADO_PALEOCMBGIA_EHDOCANLBLB_OFFSET UNITYSDK_OFFSET(0x18BD0260)
#define GFOLFPLKADO_PALEOCMBGIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD0250)

inline static constexpr unsigned int GFOLFPLKADO_PALEOCMBGIA_TypeDefinitionIndex = 44919;

class GFOLFPLKADO_PALEOCMBGIA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* KECDAHCJIAM; // 0x10
	::System::IO::Stream* MBMFEGPFAHA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_PALEOCMBGIA__CTOR_OFFSET))(this);
	}

	::System::Void EHDOCANLBLB(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + GFOLFPLKADO_PALEOCMBGIA_EHDOCANLBLB_OFFSET))(this, LFBNOKMPBLP, OOFOCBNMLHG);
	}
};
