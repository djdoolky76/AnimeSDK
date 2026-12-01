#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System::Text { class StringBuilder; }

#define JABDBFHPJHE_FCBIGJNHFPN_OFFSET UNITYSDK_OFFSET(0x167041B0)
#define JABDBFHPJHE_JENOMGMLHPO_OFFSET UNITYSDK_OFFSET(0x16704860)
#define JABDBFHPJHE__CTOR_OFFSET UNITYSDK_OFFSET(0x167048B0)

inline static constexpr unsigned int JABDBFHPJHE_TypeDefinitionIndex = 61769;

class JABDBFHPJHE : public ::System::Object
{
public:
	::System::Text::StringBuilder* MALMNJPKAEA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABDBFHPJHE__CTOR_OFFSET))(this);
	}

	::System::Void FCBIGJNHFPN(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + JABDBFHPJHE_FCBIGJNHFPN_OFFSET))(this, JEPEBOANLLG);
	}

	static ::UnityEngine::LogType JENOMGMLHPO(::GGLPCLKAGHI FNOMPKDMEND)
	{
		return ((::UnityEngine::LogType(*)(::GGLPCLKAGHI))((::PBYTE)hIl2Cpp + JABDBFHPJHE_JENOMGMLHPO_OFFSET))(FNOMPKDMEND);
	}
};
