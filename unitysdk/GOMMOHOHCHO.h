#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define GOMMOHOHCHO_MCILBNPMCHL_OFFSET UNITYSDK_OFFSET(0x13A2DBB0)

inline static constexpr unsigned int GOMMOHOHCHO_TypeDefinitionIndex = 42266;

class GOMMOHOHCHO : public ::System::Object
{
public:
	static ::System::Void MCILBNPMCHL(::UnityEngine::UI::Text* KGCEBLMAJAJ, ::System::String* HELNPEIGCPP)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Text*, ::System::String*))((::PBYTE)hIl2Cpp + GOMMOHOHCHO_MCILBNPMCHL_OFFSET))(KGCEBLMAJAJ, HELNPEIGCPP);
	}
};
