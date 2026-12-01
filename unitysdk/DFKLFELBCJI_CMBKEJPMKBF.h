#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define DFKLFELBCJI_CMBKEJPMKBF_EDOPJGKJAFO_OFFSET UNITYSDK_OFFSET(0x18B9B540)
#define DFKLFELBCJI_CMBKEJPMKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B530)

inline static constexpr unsigned int DFKLFELBCJI_CMBKEJPMKBF_TypeDefinitionIndex = 75406;

class DFKLFELBCJI_CMBKEJPMKBF : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_CMBKEJPMKBF__CTOR_OFFSET))(this);
	}

	::System::Void EDOPJGKJAFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_CMBKEJPMKBF_EDOPJGKJAFO_OFFSET))(this);
	}
};
