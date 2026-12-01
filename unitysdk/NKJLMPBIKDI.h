#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NKJLMPBIKDI__CTOR_OFFSET UNITYSDK_OFFSET(0x140F5800)

inline static constexpr unsigned int NKJLMPBIKDI_TypeDefinitionIndex = 69040;

class NKJLMPBIKDI : public ::System::Object
{
public:
	::System::Int32 DIOFGENONAE; // 0x10
	::System::Int32 AFFNCNNNKGP; // 0x14
	::System::UInt64 DAGBPMAAMFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJLMPBIKDI__CTOR_OFFSET))(this);
	}
};
