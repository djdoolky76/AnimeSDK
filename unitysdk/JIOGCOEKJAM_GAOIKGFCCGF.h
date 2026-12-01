#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_GAOIKGFCCGF_MMCLOHEJIFN_OFFSET UNITYSDK_OFFSET(0x165CBB50)
#define JIOGCOEKJAM_GAOIKGFCCGF_NDIMALAEOFE_OFFSET UNITYSDK_OFFSET(0x165CBC40)
#define JIOGCOEKJAM_GAOIKGFCCGF__CTOR_OFFSET UNITYSDK_OFFSET(0x165CBB40)

inline static constexpr unsigned int JIOGCOEKJAM_GAOIKGFCCGF_TypeDefinitionIndex = 52466;

class JIOGCOEKJAM_GAOIKGFCCGF : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_GAOIKGFCCGF__CTOR_OFFSET))(this);
	}

	::System::Void MMCLOHEJIFN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_GAOIKGFCCGF_MMCLOHEJIFN_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void NDIMALAEOFE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_GAOIKGFCCGF_NDIMALAEOFE_OFFSET))(this, BCEPDKEODDN);
	}
};
