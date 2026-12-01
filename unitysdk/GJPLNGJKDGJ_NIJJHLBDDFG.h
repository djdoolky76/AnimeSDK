#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJPLNGJKDGJ;
namespace MoleMole { class MultipleVideoPlayerManager; }

#define GJPLNGJKDGJ_NIJJHLBDDFG_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x145ED7F0)
#define GJPLNGJKDGJ_NIJJHLBDDFG__CTOR_OFFSET UNITYSDK_OFFSET(0x145ED7E0)

inline static constexpr unsigned int GJPLNGJKDGJ_NIJJHLBDDFG_TypeDefinitionIndex = 91159;

class GJPLNGJKDGJ_NIJJHLBDDFG : public ::System::Object
{
public:
	::GJPLNGJKDGJ* FNBOEMNMCMG; // 0x10
	::System::Boolean JKIDIDIPEJO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_NIJJHLBDDFG__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI(::MoleMole::MultipleVideoPlayerManager* KCEIDHFMAOF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MultipleVideoPlayerManager*))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_NIJJHLBDDFG_NANPIPOJLPI_OFFSET))(this, KCEIDHFMAOF);
	}
};
