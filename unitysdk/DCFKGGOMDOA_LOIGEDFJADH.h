#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FBAMBDMAODB;
namespace System { template <typename T> class Action_1; }

#define DCFKGGOMDOA_LOIGEDFJADH_DJECDPMPDEG_OFFSET UNITYSDK_OFFSET(0x19631400)
#define DCFKGGOMDOA_LOIGEDFJADH_JBFHFMIDPCB_OFFSET UNITYSDK_OFFSET(0x19631470)
#define DCFKGGOMDOA_LOIGEDFJADH__CTOR_OFFSET UNITYSDK_OFFSET(0x196313F0)

inline static constexpr unsigned int DCFKGGOMDOA_LOIGEDFJADH_TypeDefinitionIndex = 68178;

class DCFKGGOMDOA_LOIGEDFJADH : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* MFNDADBNAJK; // 0x10
	::System::Action_1<::FBAMBDMAODB*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LOIGEDFJADH__CTOR_OFFSET))(this);
	}

	::System::Void DJECDPMPDEG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LOIGEDFJADH_DJECDPMPDEG_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JBFHFMIDPCB(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LOIGEDFJADH_JBFHFMIDPCB_OFFSET))(this, DLJMODDIHLD);
	}
};
