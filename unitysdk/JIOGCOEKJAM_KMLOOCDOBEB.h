#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_KMLOOCDOBEB_BKDMHAFLLBA_OFFSET UNITYSDK_OFFSET(0x18EFDDB0)
#define JIOGCOEKJAM_KMLOOCDOBEB_LBPIKEFJKDN_OFFSET UNITYSDK_OFFSET(0x18EFDE40)
#define JIOGCOEKJAM_KMLOOCDOBEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFDDA0)

inline static constexpr unsigned int JIOGCOEKJAM_KMLOOCDOBEB_TypeDefinitionIndex = 52470;

class JIOGCOEKJAM_KMLOOCDOBEB : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_KMLOOCDOBEB__CTOR_OFFSET))(this);
	}

	::System::Void BKDMHAFLLBA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_KMLOOCDOBEB_BKDMHAFLLBA_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void LBPIKEFJKDN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_KMLOOCDOBEB_LBPIKEFJKDN_OFFSET))(this, DLJMODDIHLD);
	}
};
