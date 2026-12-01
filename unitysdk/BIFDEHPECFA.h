#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFCGCNNGGPP.h"
#include "unitysdk/PEGOMBGCECD.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define BIFDEHPECFA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD5DD0)

inline static constexpr unsigned int BIFDEHPECFA_TypeDefinitionIndex = 41932;

class BIFDEHPECFA : public ::System::Object
{
public:
	::UnityEngine::GameObject* KDGLIEKCDJB; // 0x10
	::UnityEngine::UI::Extension::UIButtonBase* GPNFBDPKLJD; // 0x18
	::FFCGCNNGGPP FEJGHKDKIIL; // 0x20
	::System::Boolean MNAALAODPKO; // 0x24
	::System::Byte _padding0[0x3];
	::PEGOMBGCECD EDLHIBBHHIK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIFDEHPECFA__CTOR_OFFSET))(this);
	}
};
