#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGGMHEAKABP;
namespace System { class Action; }

#define ENIAGLGLOMM_AMDFCJPGGOO_EMPHIFNJKCH_OFFSET UNITYSDK_OFFSET(0x17D01AC0)
#define ENIAGLGLOMM_AMDFCJPGGOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17D01AB0)

inline static constexpr unsigned int ENIAGLGLOMM_AMDFCJPGGOO_TypeDefinitionIndex = 74260;

class ENIAGLGLOMM_AMDFCJPGGOO : public ::System::Object
{
public:
	::KGGMHEAKABP* KGMDNMEJOKP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_AMDFCJPGGOO__CTOR_OFFSET))(this);
	}

	::System::Void EMPHIFNJKCH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_AMDFCJPGGOO_EMPHIFNJKCH_OFFSET))(this, CEJDBPLDPBK);
	}
};
