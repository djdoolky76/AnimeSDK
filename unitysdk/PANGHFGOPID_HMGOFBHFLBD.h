#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PANGHFGOPID_ECNDGFBEICA.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PANGHFGOPID_HMGOFBHFLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x18AA2C10)

inline static constexpr unsigned int PANGHFGOPID_HMGOFBHFLBD_TypeDefinitionIndex = 90323;

class PANGHFGOPID_HMGOFBHFLBD : public ::System::Object
{
public:
	::System::String* ELGBPCMEINF; // 0x10
	::System::Single APLKBEGHNBL; // 0x18
	::PANGHFGOPID_ECNDGFBEICA BIBOIFEAHJO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_HMGOFBHFLBD__CTOR_OFFSET))(this);
	}
};
