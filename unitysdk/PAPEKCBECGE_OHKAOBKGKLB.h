#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NNIHPLHLCFB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_OHKAOBKGKLB_JLCPPCJIKEE_OFFSET UNITYSDK_OFFSET(0x1B8AA190)
#define PAPEKCBECGE_OHKAOBKGKLB_PMHCKLLGKCB_OFFSET UNITYSDK_OFFSET(0x1B8AA200)
#define PAPEKCBECGE_OHKAOBKGKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA180)

inline static constexpr unsigned int PAPEKCBECGE_OHKAOBKGKLB_TypeDefinitionIndex = 92000;

class PAPEKCBECGE_OHKAOBKGKLB : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::NNIHPLHLCFB*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHKAOBKGKLB__CTOR_OFFSET))(this);
	}

	::System::Void JLCPPCJIKEE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHKAOBKGKLB_JLCPPCJIKEE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PMHCKLLGKCB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OHKAOBKGKLB_PMHCKLLGKCB_OFFSET))(this, CEJDBPLDPBK);
	}
};
