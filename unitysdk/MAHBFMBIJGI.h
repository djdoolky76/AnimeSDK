#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::Rendering { class Volume; }

#define MAHBFMBIJGI_MNNHHIGDIAI_OFFSET UNITYSDK_OFFSET(0x12680630)

inline static constexpr unsigned int MAHBFMBIJGI_TypeDefinitionIndex = 68090;

class MAHBFMBIJGI : public ::System::Object
{
public:
	static ::System::Void MNNHHIGDIAI(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::String* GJAIDBBKNBF, ::System::Action* DDCPOHIOLIL, ::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Action*, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAHBFMBIJGI_MNNHHIGDIAI_OFFSET))(DKCGFPMFMHB, GJAIDBBKNBF, DDCPOHIOLIL, EHIPABINMEE);
	}
};
