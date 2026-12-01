#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }

#define FNCAJPKKGHO_DPNNMOAJHLP_AKIADAAHMDD_OFFSET UNITYSDK_OFFSET(0x13BD67B0)
#define FNCAJPKKGHO_DPNNMOAJHLP_FHOCNKJGBON_OFFSET UNITYSDK_OFFSET(0x13BD65C0)
#define FNCAJPKKGHO_DPNNMOAJHLP_HGIAOLIIGOI_OFFSET UNITYSDK_OFFSET(0x13BD66E0)
#define FNCAJPKKGHO_DPNNMOAJHLP_KLHJBEKNEIE_OFFSET UNITYSDK_OFFSET(0x13BD67C0)
#define FNCAJPKKGHO_DPNNMOAJHLP_KMBEMLLFAGI_OFFSET UNITYSDK_OFFSET(0x13BD6740)
#define FNCAJPKKGHO_DPNNMOAJHLP__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD65B0)

inline static constexpr unsigned int FNCAJPKKGHO_DPNNMOAJHLP_TypeDefinitionIndex = 58038;

class FNCAJPKKGHO_DPNNMOAJHLP : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::System::Action* BOENHEHLNDD; // 0x18
	::System::Action* GDOAFFGNDBI; // 0x20
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x28
	::System::Single HNADDAHLIFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP__CTOR_OFFSET))(this);
	}

	::System::Void FHOCNKJGBON(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP_FHOCNKJGBON_OFFSET))(this, LGIIGKBOHCO);
	}

	::System::Void HGIAOLIIGOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP_HGIAOLIIGOI_OFFSET))(this);
	}

	::System::Void KMBEMLLFAGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP_KMBEMLLFAGI_OFFSET))(this);
	}

	::System::Void AKIADAAHMDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP_AKIADAAHMDD_OFFSET))(this);
	}

	::System::Void KLHJBEKNEIE(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DPNNMOAJHLP_KLHJBEKNEIE_OFFSET))(this, LGIIGKBOHCO);
	}
};
