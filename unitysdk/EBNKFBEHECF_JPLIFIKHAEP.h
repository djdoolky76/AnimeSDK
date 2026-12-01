#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBNKFBEHECF;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define EBNKFBEHECF_JPLIFIKHAEP_IALNJDMBEMM_OFFSET UNITYSDK_OFFSET(0x154B35F0)
#define EBNKFBEHECF_JPLIFIKHAEP__CTOR_OFFSET UNITYSDK_OFFSET(0x154B35E0)

inline static constexpr unsigned int EBNKFBEHECF_JPLIFIKHAEP_TypeDefinitionIndex = 79161;

class EBNKFBEHECF_JPLIFIKHAEP : public ::System::Object
{
public:
	::EBNKFBEHECF* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_JPLIFIKHAEP__CTOR_OFFSET))(this);
	}

	::System::Void IALNJDMBEMM(::System::Boolean FIGNHBANJKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBNKFBEHECF_JPLIFIKHAEP_IALNJDMBEMM_OFFSET))(this, FIGNHBANJKH);
	}
};
