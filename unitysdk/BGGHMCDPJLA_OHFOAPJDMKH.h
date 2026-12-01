#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }

#define BGGHMCDPJLA_OHFOAPJDMKH_BGIEMECJPBL_OFFSET UNITYSDK_OFFSET(0x153DA5E0)
#define BGGHMCDPJLA_OHFOAPJDMKH_NFMNHNBNLOC_OFFSET UNITYSDK_OFFSET(0x153DA580)
#define BGGHMCDPJLA_OHFOAPJDMKH__CTOR_OFFSET UNITYSDK_OFFSET(0x153DA570)

inline static constexpr unsigned int BGGHMCDPJLA_OHFOAPJDMKH_TypeDefinitionIndex = 76543;

class BGGHMCDPJLA_OHFOAPJDMKH : public ::System::Object
{
public:
	::System::Action_1<::LHBJBALOCAD*>* BIOHJAKCKMP; // 0x10
	::System::Action_1<::LHBJBALOCAD*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_OHFOAPJDMKH__CTOR_OFFSET))(this);
	}

	::System::Void NFMNHNBNLOC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_OHFOAPJDMKH_NFMNHNBNLOC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BGIEMECJPBL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_OHFOAPJDMKH_BGIEMECJPBL_OFFSET))(this, CEJDBPLDPBK);
	}
};
