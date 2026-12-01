#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_PCANMNBDFNE_IDFIAFDKFCJ_OFFSET UNITYSDK_OFFSET(0x14DB87F0)
#define JIOGCOEKJAM_PCANMNBDFNE_MAONLCLDNJH_OFFSET UNITYSDK_OFFSET(0x14DB8880)
#define JIOGCOEKJAM_PCANMNBDFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB87E0)

inline static constexpr unsigned int JIOGCOEKJAM_PCANMNBDFNE_TypeDefinitionIndex = 52468;

class JIOGCOEKJAM_PCANMNBDFNE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_PCANMNBDFNE__CTOR_OFFSET))(this);
	}

	::System::Void IDFIAFDKFCJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_PCANMNBDFNE_IDFIAFDKFCJ_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void MAONLCLDNJH(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_PCANMNBDFNE_MAONLCLDNJH_OFFSET))(this, DLJMODDIHLD);
	}
};
