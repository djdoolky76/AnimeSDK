#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIDAGACFNIN_KCJNIDAFPIC_GEOBCDBPFAE_OFFSET UNITYSDK_OFFSET(0x1676ABE0)
#define BIDAGACFNIN_KCJNIDAFPIC_MFGAEKMBJDF_OFFSET UNITYSDK_OFFSET(0x1676ABD0)
#define BIDAGACFNIN_KCJNIDAFPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1676ABC0)

inline static constexpr unsigned int BIDAGACFNIN_KCJNIDAFPIC_TypeDefinitionIndex = 87330;

class BIDAGACFNIN_KCJNIDAFPIC : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Action* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDAGACFNIN_KCJNIDAFPIC__CTOR_OFFSET))(this);
	}

	::System::Void MFGAEKMBJDF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_KCJNIDAFPIC_MFGAEKMBJDF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GEOBCDBPFAE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_KCJNIDAFPIC_GEOBCDBPFAE_OFFSET))(this, CEJDBPLDPBK);
	}
};
