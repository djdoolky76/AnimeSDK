#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/BrEntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class CECIKCHGIGL;
class DFPBBBKOBAP;
class MONEJHJMKLK;

#define ACPGEKOEPMG_AAODGOFJJNF_FIFIAPJHJLE_OFFSET UNITYSDK_OFFSET(0x21400AA0)
#define ACPGEKOEPMG_AAODGOFJJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x21400A90)

inline static constexpr unsigned int ACPGEKOEPMG_AAODGOFJJNF_TypeDefinitionIndex = 98824;

class ACPGEKOEPMG_AAODGOFJJNF : public ::System::Object
{
public:
	::MONEJHJMKLK* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACPGEKOEPMG_AAODGOFJJNF__CTOR_OFFSET))(this);
	}

	::System::Boolean FIFIAPJHJLE(::System::ValueTuple_3<::MoleMole::Arcade::BallsRace::BrEntityType, ::DFPBBBKOBAP*, ::CECIKCHGIGL*> FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_3<::MoleMole::Arcade::BallsRace::BrEntityType, ::DFPBBBKOBAP*, ::CECIKCHGIGL*>))((::PBYTE)hIl2Cpp + ACPGEKOEPMG_AAODGOFJJNF_FIFIAPJHJLE_OFFSET))(this, FMFNCMCILOL);
	}
};
