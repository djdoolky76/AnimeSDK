#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EBubbleInsertType.h"
#include "unitysdk/System/Object.h"

class DICLMBGNPBN;
namespace MoleMole { class UIBubbleTips; }

#define CFGNGPDDDFN_APJFOGBNAGF_OFFSET UNITYSDK_OFFSET(0x18375310)
#define CFGNGPDDDFN_BJHENAJDHAJ_OFFSET UNITYSDK_OFFSET(0x18375500)
#define CFGNGPDDDFN_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x183754A0)
#define CFGNGPDDDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x18375260)

inline static constexpr unsigned int CFGNGPDDDFN_TypeDefinitionIndex = 56223;

class CFGNGPDDDFN : public ::System::Object
{
public:
	::DICLMBGNPBN* FJPPACPHJPO; // 0x10
	::MoleMole::UIBubbleTips* PMMEIGKPMIM; // 0x18
	::System::Int32 HNADDAHLIFJ; // 0x20
	::Share::EBubbleInsertType EDLHIBBHHIK; // 0x24

	::System::Void _ctor(::Share::EBubbleInsertType EDLHIBBHHIK, ::System::Int32 HNADDAHLIFJ, ::DICLMBGNPBN* FJPPACPHJPO)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EBubbleInsertType, ::System::Int32, ::DICLMBGNPBN*))((::PBYTE)hIl2Cpp + CFGNGPDDDFN__CTOR_OFFSET))(this, EDLHIBBHHIK, HNADDAHLIFJ, FJPPACPHJPO);
	}

	::System::Void APJFOGBNAGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGNGPDDDFN_APJFOGBNAGF_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGNGPDDDFN_NEEPDNJDOEE_OFFSET))(this);
	}

	::MoleMole::UIBubbleTips* BJHENAJDHAJ()
	{
		return ((::MoleMole::UIBubbleTips*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGNGPDDDFN_BJHENAJDHAJ_OFFSET))(this);
	}
};
