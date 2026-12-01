#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_PFPIIMEBPEN.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
class KFPLIBLCPLG;
namespace System { template <typename T> class Action_1; }

#define KFPLIBLCPLG_FNNLELMGFKP_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x1813A180)
#define KFPLIBLCPLG_FNNLELMGFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1813A170)

inline static constexpr unsigned int KFPLIBLCPLG_FNNLELMGFKP_TypeDefinitionIndex = 88440;

class KFPLIBLCPLG_FNNLELMGFKP : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* CPPKICPFPBE; // 0x10
	::KFPLIBLCPLG* FNBOEMNMCMG; // 0x18
	::System::Single FGPHOFKHPKB; // 0x20
	::KFPLIBLCPLG_PFPIIMEBPEN EDLHIBBHHIK; // 0x24
	::System::Boolean EAKNBFPDAII; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_FNNLELMGFKP__CTOR_OFFSET))(this);
	}

	::System::Void MCKIPDBIFFJ(::HCPPOLDGNDL* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_FNNLELMGFKP_MCKIPDBIFFJ_OFFSET))(this, FMFNCMCILOL);
	}
};
