#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GDECIEBCJNF_BBFODFACPFK_GNCMEEOIAGC_OFFSET UNITYSDK_OFFSET(0x1C624E90)
#define GDECIEBCJNF_BBFODFACPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C624E80)

inline static constexpr unsigned int GDECIEBCJNF_BBFODFACPFK_TypeDefinitionIndex = 58077;

class GDECIEBCJNF_BBFODFACPFK : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_BBFODFACPFK__CTOR_OFFSET))(this);
	}

	::System::Void GNCMEEOIAGC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_BBFODFACPFK_GNCMEEOIAGC_OFFSET))(this, OOFOCBNMLHG);
	}
};
