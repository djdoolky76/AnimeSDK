#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class AAALAIEOIFM;

#define JPJJLIGAHMM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15834470)
#define JPJJLIGAHMM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15834440)
#define JPJJLIGAHMM__CTOR_OFFSET UNITYSDK_OFFSET(0x15834450)

inline static constexpr unsigned int JPJJLIGAHMM_TypeDefinitionIndex = 79523;

class JPJJLIGAHMM : public ::ACHLBCKPNBD
{
public:
	::AAALAIEOIFM* IAJKAIDPALJ; // 0x30

	::System::Void _ctor(::AAALAIEOIFM* IAJKAIDPALJ, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::AAALAIEOIFM*, ::System::Boolean))((::PBYTE)hIl2Cpp + JPJJLIGAHMM__CTOR_OFFSET))(this, IAJKAIDPALJ, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJJLIGAHMM_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJJLIGAHMM_NEEPDNJDOEE_OFFSET))(this);
	}
};
