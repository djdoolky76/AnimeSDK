#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace Cysharp::Threading::Tasks { class AutoResetUniTaskCompletionSource; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define GFOLFPLKADO_DNGPAHIAOGF_EBEJDEMIKIF_OFFSET UNITYSDK_OFFSET(0x13C11400)
#define GFOLFPLKADO_DNGPAHIAOGF__CTOR_OFFSET UNITYSDK_OFFSET(0x13C113F0)

inline static constexpr unsigned int GFOLFPLKADO_DNGPAHIAOGF_TypeDefinitionIndex = 44917;

class GFOLFPLKADO_DNGPAHIAOGF : public ::System::Object
{
public:
	::System::String* FLMGCIHOLAE; // 0x10
	::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_DNGPAHIAOGF__CTOR_OFFSET))(this);
	}

	::System::Void EBEJDEMIKIF(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + GFOLFPLKADO_DNGPAHIAOGF_EBEJDEMIKIF_OFFSET))(this, LFBNOKMPBLP, OOFOCBNMLHG);
	}
};
