#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SummerEventShootingGamePlayConfig; }
namespace System { class Action; }

#define NPMNDIEHHIA_FDCOLKMEMLK_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0xE5A4550)
#define NPMNDIEHHIA_FDCOLKMEMLK__CTOR_OFFSET UNITYSDK_OFFSET(0xE5A4540)

inline static constexpr unsigned int NPMNDIEHHIA_FDCOLKMEMLK_TypeDefinitionIndex = 57367;

class NPMNDIEHHIA_FDCOLKMEMLK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMNDIEHHIA_FDCOLKMEMLK__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::SummerEventShootingGamePlayConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SummerEventShootingGamePlayConfig*))((::PBYTE)hIl2Cpp + NPMNDIEHHIA_FDCOLKMEMLK_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
