#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECLMPKJDEFC;
class FHDNMOPEPKI;

#define ECLMPKJDEFC_MKIBDKEPNEI_MEMNMMIAOJI_OFFSET UNITYSDK_OFFSET(0x161EA2F0)
#define ECLMPKJDEFC_MKIBDKEPNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x161EA2E0)

inline static constexpr unsigned int ECLMPKJDEFC_MKIBDKEPNEI_TypeDefinitionIndex = 52495;

class ECLMPKJDEFC_MKIBDKEPNEI : public ::System::Object
{
public:
	::ECLMPKJDEFC* FNBOEMNMCMG; // 0x10
	::System::Boolean GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLMPKJDEFC_MKIBDKEPNEI__CTOR_OFFSET))(this);
	}

	::System::Void MEMNMMIAOJI(::FHDNMOPEPKI* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + ECLMPKJDEFC_MKIBDKEPNEI_MEMNMMIAOJI_OFFSET))(this, FNBDDGINFIM);
	}
};
