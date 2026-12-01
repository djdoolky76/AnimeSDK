#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }

#define NCNMGMJHNPM_KHNIEJMOHLP_FOHENOFAODD_OFFSET UNITYSDK_OFFSET(0x16EF9180)
#define NCNMGMJHNPM_KHNIEJMOHLP_KOPEKODIDMH_OFFSET UNITYSDK_OFFSET(0x16EF9030)
#define NCNMGMJHNPM_KHNIEJMOHLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF9020)

inline static constexpr unsigned int NCNMGMJHNPM_KHNIEJMOHLP_TypeDefinitionIndex = 88890;

class NCNMGMJHNPM_KHNIEJMOHLP : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* DEKKBICNMBA; // 0x10
	::System::Int32 KBMEHPJHBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNMGMJHNPM_KHNIEJMOHLP__CTOR_OFFSET))(this);
	}

	::System::Void KOPEKODIDMH(::LHBJBALOCAD* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + NCNMGMJHNPM_KHNIEJMOHLP_KOPEKODIDMH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FOHENOFAODD(::LHBJBALOCAD* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + NCNMGMJHNPM_KHNIEJMOHLP_FOHENOFAODD_OFFSET))(this, OOFOCBNMLHG);
	}
};
