#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_GHLKGCHCHNK_AKINIPJAHAO_OFFSET UNITYSDK_OFFSET(0x13C55CE0)
#define IACDMKFJNCH_GHLKGCHCHNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4A520)

inline static constexpr unsigned int IACDMKFJNCH_GHLKGCHCHNK_TypeDefinitionIndex = 53014;

class IACDMKFJNCH_GHLKGCHCHNK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GHLKGCHCHNK__CTOR_OFFSET))(this);
	}

	::System::Void AKINIPJAHAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GHLKGCHCHNK_AKINIPJAHAO_OFFSET))(this);
	}
};
