#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MdbComponent; }

#define LNMMHGIBBBF_CEPKLPNEEHF_OFFSET UNITYSDK_OFFSET(0x12676B70)
#define LNMMHGIBBBF_CPLOGMOFGCE_OFFSET UNITYSDK_OFFSET(0x12676C10)

inline static constexpr unsigned int LNMMHGIBBBF_TypeDefinitionIndex = 42259;

class LNMMHGIBBBF : public ::System::Object
{
public:
	// static const ::System::Single ALJBKBLMHAJ; // 0x0
	// static const ::System::Single MAKAOGLBFKE; // 0x0

	static ::System::Void CEPKLPNEEHF(::UnityEngine::MdbComponent* FDFGJKEHCEN, ::System::Int32 JCCKDCNGDJE, ::System::Boolean AJFEGCIIIFK, ::System::Single MBHKHBMNKOH)
	{
		return ((::System::Void(*)(::UnityEngine::MdbComponent*, ::System::Int32, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + LNMMHGIBBBF_CEPKLPNEEHF_OFFSET))(FDFGJKEHCEN, JCCKDCNGDJE, AJFEGCIIIFK, MBHKHBMNKOH);
	}

	static ::System::Boolean CPLOGMOFGCE(::UnityEngine::MdbComponent* FDFGJKEHCEN, ::System::Int32 JCCKDCNGDJE)
	{
		return ((::System::Boolean(*)(::UnityEngine::MdbComponent*, ::System::Int32))((::PBYTE)hIl2Cpp + LNMMHGIBBBF_CPLOGMOFGCE_OFFSET))(FDFGJKEHCEN, JCCKDCNGDJE);
	}
};
