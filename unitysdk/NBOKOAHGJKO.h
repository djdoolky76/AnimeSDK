#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCFMELFHJAE;
namespace MoleMole { class ValueAdjustSettings; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define NBOKOAHGJKO_AGCKDHLDDMI_OFFSET UNITYSDK_OFFSET(0xF070220)
#define NBOKOAHGJKO_APKBNJGGKBB_OFFSET UNITYSDK_OFFSET(0xF070050)
#define NBOKOAHGJKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0706E0)
#define NBOKOAHGJKO_EGPNCJBHNDC_OFFSET UNITYSDK_OFFSET(0xF070560)
#define NBOKOAHGJKO_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0xF06FF90)
#define NBOKOAHGJKO_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0xF0704C0)
#define NBOKOAHGJKO_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0xF06FFF0)
#define NBOKOAHGJKO_JOGPOFHPFHP_OFFSET UNITYSDK_OFFSET(0xF070150)
#define NBOKOAHGJKO_OMNOOMAHGCL_OFFSET UNITYSDK_OFFSET(0xF0700D0)
#define NBOKOAHGJKO_PLKLAIFDCAE_OFFSET UNITYSDK_OFFSET(0xF0707C0)
#define NBOKOAHGJKO__CTOR_OFFSET UNITYSDK_OFFSET(0xF070340)

inline static constexpr unsigned int NBOKOAHGJKO_TypeDefinitionIndex = 85251;

class NBOKOAHGJKO : public ::System::Object
{
public:
	// static const ::System::Single MNOHBJMOLLM; // 0x0
	::System::Action* JGLBFPJIPIG; // 0x10
	::System::Func_1<::System::Boolean>* MBABEPCGLAL; // 0x18
	::MoleMole::ValueAdjustSettings* KNKAJAEMBJN; // 0x20
	::MCFMELFHJAE* FMOODAHCAPM; // 0x28
	::System::Boolean LIOJCOLMFNC; // 0x30

	::System::Void _ctor(::MCFMELFHJAE* GIAPJIJPLND, ::System::Func_1<::System::Boolean>* HINOKALKDFC)
	{
		return ((::System::Void(*)(::PVOID, ::MCFMELFHJAE*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NBOKOAHGJKO__CTOR_OFFSET))(this, GIAPJIJPLND, HINOKALKDFC);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_EPGALHFOEJG_OFFSET))(this);
	}

	::System::Single JNMNEFIEEOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void APKBNJGGKBB(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_APKBNJGGKBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OMNOOMAHGCL(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_OMNOOMAHGCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JOGPOFHPFHP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_JOGPOFHPFHP_OFFSET))(this);
	}

	::MoleMole::ValueAdjustSettings* AGCKDHLDDMI()
	{
		return ((::MoleMole::ValueAdjustSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_AGCKDHLDDMI_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_JKLKBHNCNBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGPNCJBHNDC(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_EGPNCJBHNDC_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_DISPOSE_OFFSET))(this);
	}

	::System::Void PLKLAIFDCAE(::System::Single GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBOKOAHGJKO_PLKLAIFDCAE_OFFSET))(this, GIAPJIJPLND);
	}
};
