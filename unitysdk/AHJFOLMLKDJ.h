#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class COHAPGABMNJ;
namespace MoleMole { class ValueAdjustSettings; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define AHJFOLMLKDJ_AGCKDHLDDMI_OFFSET UNITYSDK_OFFSET(0x144B4640)
#define AHJFOLMLKDJ_APKBNJGGKBB_OFFSET UNITYSDK_OFFSET(0x144B4410)
#define AHJFOLMLKDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144B4A40)
#define AHJFOLMLKDJ_EGPNCJBHNDC_OFFSET UNITYSDK_OFFSET(0x144B4860)
#define AHJFOLMLKDJ_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0x144B4310)
#define AHJFOLMLKDJ_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x144B4780)
#define AHJFOLMLKDJ_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x144B43A0)
#define AHJFOLMLKDJ_JOGPOFHPFHP_OFFSET UNITYSDK_OFFSET(0x144B4510)
#define AHJFOLMLKDJ_LILAMGEKPCA_OFFSET UNITYSDK_OFFSET(0x144B4B60)
#define AHJFOLMLKDJ_MHAGIEGLMFI_OFFSET UNITYSDK_OFFSET(0x144B49C0)
#define AHJFOLMLKDJ_OMNOOMAHGCL_OFFSET UNITYSDK_OFFSET(0x144B4490)
#define AHJFOLMLKDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144B46B0)

inline static constexpr unsigned int AHJFOLMLKDJ_TypeDefinitionIndex = 91500;

class AHJFOLMLKDJ : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* MBABEPCGLAL; // 0x10
	::COHAPGABMNJ* OOIKGNGJBHH; // 0x18
	::System::Action* JGLBFPJIPIG; // 0x20
	::System::Boolean LIOJCOLMFNC; // 0x28

	::System::Void _ctor(::COHAPGABMNJ* GNPEADLBJEE, ::System::Func_1<::System::Boolean>* HINOKALKDFC)
	{
		return ((::System::Void(*)(::PVOID, ::COHAPGABMNJ*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ__CTOR_OFFSET))(this, GNPEADLBJEE, HINOKALKDFC);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_EPGALHFOEJG_OFFSET))(this);
	}

	::System::Single JNMNEFIEEOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void APKBNJGGKBB(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_APKBNJGGKBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OMNOOMAHGCL(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_OMNOOMAHGCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JOGPOFHPFHP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_JOGPOFHPFHP_OFFSET))(this);
	}

	::MoleMole::ValueAdjustSettings* AGCKDHLDDMI()
	{
		return ((::MoleMole::ValueAdjustSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_AGCKDHLDDMI_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_JKLKBHNCNBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGPNCJBHNDC(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_EGPNCJBHNDC_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_DISPOSE_OFFSET))(this);
	}

	::System::Void LILAMGEKPCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_LILAMGEKPCA_OFFSET))(this);
	}

	::System::Single MHAGIEGLMFI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFOLMLKDJ_MHAGIEGLMFI_OFFSET))(this);
	}
};
