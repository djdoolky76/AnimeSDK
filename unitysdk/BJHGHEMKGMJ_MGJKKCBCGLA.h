#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OHJPNALDFCE;
namespace System { class Action; }

#define BJHGHEMKGMJ_MGJKKCBCGLA_APPFHOJFHGH_OFFSET UNITYSDK_OFFSET(0x16A85A60)
#define BJHGHEMKGMJ_MGJKKCBCGLA_KMPMFOGNHMN_OFFSET UNITYSDK_OFFSET(0x16A85AD0)
#define BJHGHEMKGMJ_MGJKKCBCGLA__CTOR_OFFSET UNITYSDK_OFFSET(0x16A85A50)

inline static constexpr unsigned int BJHGHEMKGMJ_MGJKKCBCGLA_TypeDefinitionIndex = 69794;

class BJHGHEMKGMJ_MGJKKCBCGLA : public ::System::Object
{
public:
	::System::Action* INMPHPPGBEB; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_MGJKKCBCGLA__CTOR_OFFSET))(this);
	}

	::System::Action* APPFHOJFHGH(::OHJPNALDFCE* OOFOCBNMLHG)
	{
		return ((::System::Action*(*)(::PVOID, ::OHJPNALDFCE*))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_MGJKKCBCGLA_APPFHOJFHGH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KMPMFOGNHMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_MGJKKCBCGLA_KMPMFOGNHMN_OFFSET))(this);
	}
};
