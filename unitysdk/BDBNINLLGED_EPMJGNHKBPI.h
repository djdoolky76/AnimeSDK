#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class BDBNINLLGED;
namespace MoleMole::Config { class AnimationCurveLibrary; }

#define BDBNINLLGED_EPMJGNHKBPI_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x17FB97C0)
#define BDBNINLLGED_EPMJGNHKBPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB97B0)

inline static constexpr unsigned int BDBNINLLGED_EPMJGNHKBPI_TypeDefinitionIndex = 91107;

class BDBNINLLGED_EPMJGNHKBPI : public ::System::Object
{
public:
	::BDBNINLLGED* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNINLLGED_EPMJGNHKBPI__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::AnimationCurveLibrary* GLHFDAPMAKC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimationCurveLibrary*))((::PBYTE)hIl2Cpp + BDBNINLLGED_EPMJGNHKBPI_PGJJEIECLED_OFFSET))(this, GLHFDAPMAKC);
	}
};
