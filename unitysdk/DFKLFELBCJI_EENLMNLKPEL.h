#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define DFKLFELBCJI_EENLMNLKPEL_DECPDCBHPEA_OFFSET UNITYSDK_OFFSET(0x15BA7EF0)
#define DFKLFELBCJI_EENLMNLKPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7EE0)

inline static constexpr unsigned int DFKLFELBCJI_EENLMNLKPEL_TypeDefinitionIndex = 75404;

class DFKLFELBCJI_EENLMNLKPEL : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::System::Boolean PJGHBBKJPKD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_EENLMNLKPEL__CTOR_OFFSET))(this);
	}

	::System::Void DECPDCBHPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_EENLMNLKPEL_DECPDCBHPEA_OFFSET))(this);
	}
};
