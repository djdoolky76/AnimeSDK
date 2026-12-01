#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBFGKMFMBMG;
namespace System::Text { class StringBuilder; }

#define CINLCCJOFFM_JMACBNHBBBL_CKEKIBBHKGC_OFFSET UNITYSDK_OFFSET(0x1D6AE0B0)
#define CINLCCJOFFM_JMACBNHBBBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AE0A0)

inline static constexpr unsigned int CINLCCJOFFM_JMACBNHBBBL_TypeDefinitionIndex = 64625;

class CINLCCJOFFM_JMACBNHBBBL : public ::System::Object
{
public:
	::System::Text::StringBuilder* OIGJFODGGEB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINLCCJOFFM_JMACBNHBBBL__CTOR_OFFSET))(this);
	}

	::System::Void CKEKIBBHKGC(::BBFGKMFMBMG* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::BBFGKMFMBMG*))((::PBYTE)hIl2Cpp + CINLCCJOFFM_JMACBNHBBBL_CKEKIBBHKGC_OFFSET))(this, FFGJHCKLDFF);
	}
};
