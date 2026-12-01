#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define EBIHHGLKIGL_IFHGPAOFIJP_FJILIIGEODG_OFFSET UNITYSDK_OFFSET(0x161E8A70)
#define EBIHHGLKIGL_IFHGPAOFIJP__CTOR_OFFSET UNITYSDK_OFFSET(0x161E8A60)

inline static constexpr unsigned int EBIHHGLKIGL_IFHGPAOFIJP_TypeDefinitionIndex = 89590;

class EBIHHGLKIGL_IFHGPAOFIJP : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_IFHGPAOFIJP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJILIIGEODG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_IFHGPAOFIJP_FJILIIGEODG_OFFSET))(this);
	}
};
