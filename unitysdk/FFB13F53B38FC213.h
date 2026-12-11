#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class CameraParam; }

#define FFB13F53B38FC213__CTOR_OFFSET UNITYSDK_OFFSET(0xD286100)

inline static constexpr unsigned int FFB13F53B38FC213_TypeDefinitionIndex = 17810;

class FFB13F53B38FC213 : public ::System::Object
{
public:
	::miHoYo::HYG::Performance::CameraParam* BDB1B0C2BB1F3569; // 0x10
	::System::Boolean EEFB0A7585D396F1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFB13F53B38FC213__CTOR_OFFSET))(this);
	}
};
