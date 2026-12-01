#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace Cysharp::Threading::Tasks { class AutoResetUniTaskCompletionSource; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define GFOLFPLKADO_HFCKMJNDADO_EBEJDEMIKIF_OFFSET UNITYSDK_OFFSET(0x13B8BE00)
#define GFOLFPLKADO_HFCKMJNDADO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8BDF0)

inline static constexpr unsigned int GFOLFPLKADO_HFCKMJNDADO_TypeDefinitionIndex = 44914;

class GFOLFPLKADO_HFCKMJNDADO : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* KECDAHCJIAM; // 0x10
	::System::String* FLMGCIHOLAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_HFCKMJNDADO__CTOR_OFFSET))(this);
	}

	::System::Void EBEJDEMIKIF(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + GFOLFPLKADO_HFCKMJNDADO_EBEJDEMIKIF_OFFSET))(this, LFBNOKMPBLP, OOFOCBNMLHG);
	}
};
