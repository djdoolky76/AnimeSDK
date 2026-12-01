#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AACKKLACHMI.h"
#include "unitysdk/MoleMole/Arcade/CoreBase/ComponentMask.h"
#include "unitysdk/System/ValueType.h"

#define DFGOMCDNLPD_HOPLGDAKCEG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5630)

inline static constexpr unsigned int DFGOMCDNLPD_HOPLGDAKCEG_TypeDefinitionIndex = 29822;

struct alignas(4) DFGOMCDNLPD_HOPLGDAKCEG
{
	::AACKKLACHMI BIBOIFEAHJO; // 0x10
	::System::Byte _padding0[0x4];
	::MoleMole::Arcade::CoreBase::ComponentMask PGDKGLGJGBM; // 0x18

	::System::Void _ctor(::AACKKLACHMI NKEKHKDPNKD, ::MoleMole::Arcade::CoreBase::ComponentMask& ECGJLIKEBJH)
	{
		return ((::System::Void(*)(::PVOID, ::AACKKLACHMI, ::MoleMole::Arcade::CoreBase::ComponentMask&))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_HOPLGDAKCEG__CTOR_OFFSET))(this, NKEKHKDPNKD, ECGJLIKEBJH);
	}
};
