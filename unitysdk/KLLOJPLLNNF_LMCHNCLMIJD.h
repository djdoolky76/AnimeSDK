#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }

#define KLLOJPLLNNF_LMCHNCLMIJD_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x83D840)

inline static constexpr unsigned int KLLOJPLLNNF_LMCHNCLMIJD_TypeDefinitionIndex = 91718;

struct alignas(8) KLLOJPLLNNF_LMCHNCLMIJD
{
	::System::Action_1<::LHBJBALOCAD*>* GDNNCNNHOIB; // 0x10
	::System::Action_1<::LHBJBALOCAD*>* DLJMODDIHLD; // 0x18

	::System::Void MLJONBMPIOD(::System::Boolean IELOGFDHGBM, ::LHBJBALOCAD* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + KLLOJPLLNNF_LMCHNCLMIJD_MLJONBMPIOD_OFFSET))(this, IELOGFDHGBM, CEJDBPLDPBK);
	}
};
