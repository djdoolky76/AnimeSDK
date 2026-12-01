#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCOMMAABLBE.h"
#include "unitysdk/System/Object.h"

#define GHAJKBNPOCO_GFBDJBMJOEN_NPPOKMBLKJB_OFFSET UNITYSDK_OFFSET(0x138C0450)
#define GHAJKBNPOCO_GFBDJBMJOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x138C0440)

inline static constexpr unsigned int GHAJKBNPOCO_GFBDJBMJOEN_TypeDefinitionIndex = 85480;

class GHAJKBNPOCO_GFBDJBMJOEN : public ::System::Object
{
public:
	::JCOMMAABLBE PHMDHAPANBN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_GFBDJBMJOEN__CTOR_OFFSET))(this);
	}

	::System::Void NPPOKMBLKJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_GFBDJBMJOEN_NPPOKMBLKJB_OFFSET))(this);
	}
};
