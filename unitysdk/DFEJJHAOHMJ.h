#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/System/Object.h"

class FHDIMDAKGBK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFEJJHAOHMJ_JBIDKJAHGMG_OFFSET UNITYSDK_OFFSET(0x17064ED0)
#define DFEJJHAOHMJ_KGHCEDNCMFJ_OFFSET UNITYSDK_OFFSET(0x17064F70)
#define DFEJJHAOHMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17064EC0)

inline static constexpr unsigned int DFEJJHAOHMJ_TypeDefinitionIndex = 72719;

class DFEJJHAOHMJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::TeamRelationship>* PKJPJDDMLOG; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::TeamRelationship>* CGCHDDMEFMC; // 0x18
	::System::Boolean LGKPGINHEEG; // 0x20
	::System::Boolean NDFMPFFHDHM; // 0x21
	::System::Boolean NDNPHPAPIMF; // 0x22
	::System::Byte _padding0[0x1];
	::MoleMole::Config::TeamRelationship FJMAJJPFABA; // 0x24
	::MoleMole::Config::TeamRelationship BDNKNKHLDIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEJJHAOHMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean JBIDKJAHGMG(::FHDIMDAKGBK* EGGKGMNENMK, ::FHDIMDAKGBK* HNMLPAPFBHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::FHDIMDAKGBK*, ::FHDIMDAKGBK*))((::PBYTE)hIl2Cpp + DFEJJHAOHMJ_JBIDKJAHGMG_OFFSET))(this, EGGKGMNENMK, HNMLPAPFBHC);
	}

	::System::Boolean KGHCEDNCMFJ(::FHDIMDAKGBK* EGGKGMNENMK, ::FHDIMDAKGBK* HNMLPAPFBHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::FHDIMDAKGBK*, ::FHDIMDAKGBK*))((::PBYTE)hIl2Cpp + DFEJJHAOHMJ_KGHCEDNCMFJ_OFFSET))(this, EGGKGMNENMK, HNMLPAPFBHC);
	}
};
