#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BEGOKKJOIMI_IGLHOMPCCNH_HFMEEBNFENB_OFFSET UNITYSDK_OFFSET(0x19969C10)
#define BEGOKKJOIMI_IGLHOMPCCNH__CTOR_OFFSET UNITYSDK_OFFSET(0x19969C00)

inline static constexpr unsigned int BEGOKKJOIMI_IGLHOMPCCNH_TypeDefinitionIndex = 59899;

class BEGOKKJOIMI_IGLHOMPCCNH : public ::System::Object
{
public:
	::System::Int32 IAJFPEKEBGC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_IGLHOMPCCNH__CTOR_OFFSET))(this);
	}

	::System::Void HFMEEBNFENB(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_IGLHOMPCCNH_HFMEEBNFENB_OFFSET))(this, MGGDCJKMBEP);
	}
};
