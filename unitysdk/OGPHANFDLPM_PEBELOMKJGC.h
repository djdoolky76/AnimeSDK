#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JMCDIGNKLBA;
class OGPHANFDLPM;
namespace System { template <typename T> class Action_1; }

#define OGPHANFDLPM_PEBELOMKJGC_APHIPGBJHIC_OFFSET UNITYSDK_OFFSET(0x150369A0)
#define OGPHANFDLPM_PEBELOMKJGC_CIIEFBHKEME_OFFSET UNITYSDK_OFFSET(0x15036B10)
#define OGPHANFDLPM_PEBELOMKJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15036990)

inline static constexpr unsigned int OGPHANFDLPM_PEBELOMKJGC_TypeDefinitionIndex = 76574;

class OGPHANFDLPM_PEBELOMKJGC : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::JMCDIGNKLBA* FGPFGDDJMDL; // 0x18
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x20
	::System::Int32 NMDGLDMIFFL; // 0x28
	::System::Int32 IGDADEKCFMG; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PEBELOMKJGC__CTOR_OFFSET))(this);
	}

	::System::Void APHIPGBJHIC(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PEBELOMKJGC_APHIPGBJHIC_OFFSET))(this, ADJAFAJECEH);
	}

	::System::Void CIIEFBHKEME(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PEBELOMKJGC_CIIEFBHKEME_OFFSET))(this, OOFOCBNMLHG);
	}
};
