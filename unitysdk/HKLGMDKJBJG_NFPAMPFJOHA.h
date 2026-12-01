#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PIFFDBFDMHJ;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_NFPAMPFJOHA_FLDICIIIAJC_OFFSET UNITYSDK_OFFSET(0x18C20830)
#define HKLGMDKJBJG_NFPAMPFJOHA__CTOR_OFFSET UNITYSDK_OFFSET(0x18C20820)

inline static constexpr unsigned int HKLGMDKJBJG_NFPAMPFJOHA_TypeDefinitionIndex = 90799;

class HKLGMDKJBJG_NFPAMPFJOHA : public ::System::Object
{
public:
	::System::Action_1<::PIFFDBFDMHJ*>* FBOBPCBMJCP; // 0x10
	::System::Int32 ELLGOFCNGGG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NFPAMPFJOHA__CTOR_OFFSET))(this);
	}

	::System::Void FLDICIIIAJC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NFPAMPFJOHA_FLDICIIIAJC_OFFSET))(this, CEJDBPLDPBK);
	}
};
