#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"

#define EDITORGUIDINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB02E690)

inline static constexpr unsigned int EditorGuidInfoBase_TypeDefinitionIndex = 5962;

class EditorGuidInfoBase : public ::TrackingInfoBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUIDINFOBASE__CTOR_OFFSET))(this);
	}
};
