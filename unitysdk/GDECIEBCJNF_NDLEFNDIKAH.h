#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GDECIEBCJNF_NDLEFNDIKAH_GJJHCDGCBON_OFFSET UNITYSDK_OFFSET(0x140870D0)
#define GDECIEBCJNF_NDLEFNDIKAH_PKGFOIFAHOG_OFFSET UNITYSDK_OFFSET(0x140870E0)
#define GDECIEBCJNF_NDLEFNDIKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x140870C0)

inline static constexpr unsigned int GDECIEBCJNF_NDLEFNDIKAH_TypeDefinitionIndex = 58074;

class GDECIEBCJNF_NDLEFNDIKAH : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_NDLEFNDIKAH__CTOR_OFFSET))(this);
	}

	::System::Void GJJHCDGCBON(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_NDLEFNDIKAH_GJJHCDGCBON_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PKGFOIFAHOG(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_NDLEFNDIKAH_PKGFOIFAHOG_OFFSET))(this, MKNHOOEHMHI);
	}
};
