#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;

#define HDIJLHMKGJK_HLLFHCBHKBO_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1302DEF0)
#define HDIJLHMKGJK_HLLFHCBHKBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1302DEE0)

inline static constexpr unsigned int HDIJLHMKGJK_HLLFHCBHKBO_TypeDefinitionIndex = 75993;

class HDIJLHMKGJK_HLLFHCBHKBO : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle KIELFJNOIOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIJLHMKGJK_HLLFHCBHKBO__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::GJGLGIGLOMC* HEEMNAJBPAJ, ::HJHDHIOGGAI* GOMMDKFOLKH)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HDIJLHMKGJK_HLLFHCBHKBO_ODLFGIMHFDH_OFFSET))(this, HEEMNAJBPAJ, GOMMDKFOLKH);
	}
};
