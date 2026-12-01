#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define BEGOKKJOIMI_AIODAIFCKEK_PFAMENJCKEM_OFFSET UNITYSDK_OFFSET(0x141FCB70)
#define BEGOKKJOIMI_AIODAIFCKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x141FCB60)

inline static constexpr unsigned int BEGOKKJOIMI_AIODAIFCKEK_TypeDefinitionIndex = 59901;

class BEGOKKJOIMI_AIODAIFCKEK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Int32 IAJFPEKEBGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_AIODAIFCKEK__CTOR_OFFSET))(this);
	}

	::System::Void PFAMENJCKEM(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_AIODAIFCKEK_PFAMENJCKEM_OFFSET))(this, MGGDCJKMBEP);
	}
};
