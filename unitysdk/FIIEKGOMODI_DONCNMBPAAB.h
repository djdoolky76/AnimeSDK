#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMKOOGNPMFI;
namespace UnityEngine { class RectTransform; }

#define FIIEKGOMODI_DONCNMBPAAB_CJNHDGMPBKB_OFFSET UNITYSDK_OFFSET(0x16729B30)
#define FIIEKGOMODI_DONCNMBPAAB__CTOR_OFFSET UNITYSDK_OFFSET(0x16729B20)

inline static constexpr unsigned int FIIEKGOMODI_DONCNMBPAAB_TypeDefinitionIndex = 77168;

class FIIEKGOMODI_DONCNMBPAAB : public ::System::Object
{
public:
	::UnityEngine::RectTransform* IJOOCEHGGNP; // 0x10
	::EMKOOGNPMFI* ADGCIAJAFEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIEKGOMODI_DONCNMBPAAB__CTOR_OFFSET))(this);
	}

	::System::Void CJNHDGMPBKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIEKGOMODI_DONCNMBPAAB_CJNHDGMPBKB_OFFSET))(this);
	}
};
