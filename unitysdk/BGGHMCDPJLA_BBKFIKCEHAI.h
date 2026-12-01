#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }

#define BGGHMCDPJLA_BBKFIKCEHAI_IENAKECAMGN_OFFSET UNITYSDK_OFFSET(0x17DE7350)
#define BGGHMCDPJLA_BBKFIKCEHAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE7340)

inline static constexpr unsigned int BGGHMCDPJLA_BBKFIKCEHAI_TypeDefinitionIndex = 76544;

class BGGHMCDPJLA_BBKFIKCEHAI : public ::System::Object
{
public:
	::System::Action_1<::LHBJBALOCAD*>* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_BBKFIKCEHAI__CTOR_OFFSET))(this);
	}

	::System::Void IENAKECAMGN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_BBKFIKCEHAI_IENAKECAMGN_OFFSET))(this, CEJDBPLDPBK);
	}
};
