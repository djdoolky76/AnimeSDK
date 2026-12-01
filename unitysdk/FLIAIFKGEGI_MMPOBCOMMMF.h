#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CHJEPBDDLOJ;
class FNCAJPKKGHO;

#define FLIAIFKGEGI_MMPOBCOMMMF_JMGNPAOHAJG_OFFSET UNITYSDK_OFFSET(0x17BB8DA0)
#define FLIAIFKGEGI_MMPOBCOMMMF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB8D90)

inline static constexpr unsigned int FLIAIFKGEGI_MMPOBCOMMMF_TypeDefinitionIndex = 89694;

class FLIAIFKGEGI_MMPOBCOMMMF : public ::System::Object
{
public:
	::FLIAIFKGEGI_CHJEPBDDLOJ* EDGMIDPABEC; // 0x10
	::System::Single NOIBMFMJHLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MMPOBCOMMMF__CTOR_OFFSET))(this);
	}

	::System::Boolean JMGNPAOHAJG(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MMPOBCOMMMF_JMGNPAOHAJG_OFFSET))(this, MOIMEAFDJHG);
	}
};
