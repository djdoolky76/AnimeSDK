#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define DIJOHLBLLJA__CTOR_OFFSET UNITYSDK_OFFSET(0x86D580)

inline static constexpr unsigned int DIJOHLBLLJA_TypeDefinitionIndex = 70781;

struct alignas(8) DIJOHLBLLJA
{
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x10
	::UnityEngine::GameObject* CCCIBBDOJHO; // 0x18
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x20
	::System::String* CJFPJEMOJAN; // 0x28
	::System::String* DCFBCFONDMC; // 0x30
	::System::String* CONALNKKBDB; // 0x38

	::System::Void _ctor(::UnityEngine::GameObject* FLMBHOFPEPN, ::UnityEngine::GameObject* KOLBCGKJGIK, ::JCDKDPFBJEG* DJIKCNHOJJC, ::System::String* GILNLNPJDHH, ::System::String* CEDMODIEIPO, ::System::String* GDIABILOKKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::JCDKDPFBJEG*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DIJOHLBLLJA__CTOR_OFFSET))(this, FLMBHOFPEPN, KOLBCGKJGIK, DJIKCNHOJJC, GILNLNPJDHH, CEDMODIEIPO, GDIABILOKKO);
	}
};
