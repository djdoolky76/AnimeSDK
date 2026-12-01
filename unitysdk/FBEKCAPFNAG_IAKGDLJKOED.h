#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Donjon/DonjonFloorObjectHandle.h"
#include "unitysdk/System/Object.h"

#define FBEKCAPFNAG_IAKGDLJKOED_ANKLPEKCAAN_OFFSET UNITYSDK_OFFSET(0x1ACA8D10)
#define FBEKCAPFNAG_IAKGDLJKOED__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA8D00)

inline static constexpr unsigned int FBEKCAPFNAG_IAKGDLJKOED_TypeDefinitionIndex = 61681;

class FBEKCAPFNAG_IAKGDLJKOED : public ::System::Object
{
public:
	::Foundation::ViewObject::Donjon::DonjonFloorObjectHandle MAICBCLEJJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEKCAPFNAG_IAKGDLJKOED__CTOR_OFFSET))(this);
	}

	::System::Void ANKLPEKCAAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEKCAPFNAG_IAKGDLJKOED_ANKLPEKCAAN_OFFSET))(this);
	}
};
