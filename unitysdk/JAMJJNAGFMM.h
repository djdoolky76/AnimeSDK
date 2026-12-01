#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JAMJJNAGFMM_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x14D804E0)
#define JAMJJNAGFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D804D0)

inline static constexpr unsigned int JAMJJNAGFMM_TypeDefinitionIndex = 53573;

class JAMJJNAGFMM : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* INDGLJDFBBK; // 0x10

	::System::Void _ctor(::System::Action_1<::System::Boolean>* NNNJPKALKGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JAMJJNAGFMM__CTOR_OFFSET))(this, NNNJPKALKGP);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JAMJJNAGFMM_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
