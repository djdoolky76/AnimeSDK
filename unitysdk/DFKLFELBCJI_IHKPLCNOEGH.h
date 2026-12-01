#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class DFKLFELBCJI_DFBHDGEDFMB;

#define DFKLFELBCJI_IHKPLCNOEGH_BCFFEGMAONL_OFFSET UNITYSDK_OFFSET(0x18B9B5F0)
#define DFKLFELBCJI_IHKPLCNOEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B5E0)

inline static constexpr unsigned int DFKLFELBCJI_IHKPLCNOEGH_TypeDefinitionIndex = 75405;

class DFKLFELBCJI_IHKPLCNOEGH : public ::System::Object
{
public:
	::DFKLFELBCJI_DFBHDGEDFMB* JOKIHLJDNPP; // 0x10
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_IHKPLCNOEGH__CTOR_OFFSET))(this);
	}

	::System::Void BCFFEGMAONL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_IHKPLCNOEGH_BCFFEGMAONL_OFFSET))(this);
	}
};
