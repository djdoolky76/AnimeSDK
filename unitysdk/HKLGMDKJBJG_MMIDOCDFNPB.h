#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FJHNEAGDOHB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_MMIDOCDFNPB_DCEPJHHJNPJ_OFFSET UNITYSDK_OFFSET(0xD004810)
#define HKLGMDKJBJG_MMIDOCDFNPB_KHIPKEBIHPE_OFFSET UNITYSDK_OFFSET(0xD004820)
#define HKLGMDKJBJG_MMIDOCDFNPB__CTOR_OFFSET UNITYSDK_OFFSET(0xD004800)

inline static constexpr unsigned int HKLGMDKJBJG_MMIDOCDFNPB_TypeDefinitionIndex = 90848;

class HKLGMDKJBJG_MMIDOCDFNPB : public ::System::Object
{
public:
	::System::Action_1<::FJHNEAGDOHB*>* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMIDOCDFNPB__CTOR_OFFSET))(this);
	}

	::System::Void DCEPJHHJNPJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMIDOCDFNPB_DCEPJHHJNPJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KHIPKEBIHPE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMIDOCDFNPB_KHIPKEBIHPE_OFFSET))(this, CEJDBPLDPBK);
	}
};
