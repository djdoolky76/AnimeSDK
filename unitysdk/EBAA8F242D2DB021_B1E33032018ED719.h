#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class GuestVisitRecord; }

#define EBAA8F242D2DB021_B1E33032018ED719_EED9BA5C333857FB_OFFSET UNITYSDK_OFFSET(0x87948D0)
#define EBAA8F242D2DB021_B1E33032018ED719__CTOR_OFFSET UNITYSDK_OFFSET(0x8793EE0)

inline static constexpr unsigned int EBAA8F242D2DB021_B1E33032018ED719_TypeDefinitionIndex = 19240;

class EBAA8F242D2DB021_B1E33032018ED719 : public ::System::Object
{
public:
	::System::UInt32 AADD0D3A1538740E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_B1E33032018ED719__CTOR_OFFSET))(this);
	}

	::System::Boolean EED9BA5C333857FB(::Proto::GuestVisitRecord* AE218F7B6DB3A24C)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_B1E33032018ED719_EED9BA5C333857FB_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
