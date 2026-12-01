#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }

#define IKEHDEFBHBO_LPPMMEIOBCD_OFFSET UNITYSDK_OFFSET(0x1CB3E3A0)
#define IKEHDEFBHBO_PLFKMPHKEML_OFFSET UNITYSDK_OFFSET(0x1CB3E280)
#define IKEHDEFBHBO_PNIFMBIAAHD_OFFSET UNITYSDK_OFFSET(0x1CB3E330)
#define IKEHDEFBHBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3E270)

inline static constexpr unsigned int IKEHDEFBHBO_TypeDefinitionIndex = 67407;

class IKEHDEFBHBO : public ::System::Object
{
public:
	::System::String* EPJJAPKNKPH; // 0x10
	::System::String* GBPIAPFNCAB; // 0x18
	::UnityEngine::Animation* CCNOBFCCIAP; // 0x20

	::System::Void _ctor(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* MKNAEBJOPAI, ::System::String* BFOOKAEDGEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + IKEHDEFBHBO__CTOR_OFFSET))(this, DJIKCNHOJJC, MKNAEBJOPAI, BFOOKAEDGEE);
	}

	::System::Void PLFKMPHKEML(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKEHDEFBHBO_PLFKMPHKEML_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void PNIFMBIAAHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEHDEFBHBO_PNIFMBIAAHD_OFFSET))(this);
	}

	::System::Void LPPMMEIOBCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEHDEFBHBO_LPPMMEIOBCD_OFFSET))(this);
	}
};
