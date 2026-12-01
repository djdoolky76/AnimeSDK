#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLCCKDONKLK;
namespace System { class String; }

#define HLCCKDONKLK_FPNANGOGOJC_JBOBBHKIMNH_OFFSET UNITYSDK_OFFSET(0x1305D700)
#define HLCCKDONKLK_FPNANGOGOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1305D6F0)

inline static constexpr unsigned int HLCCKDONKLK_FPNANGOGOJC_TypeDefinitionIndex = 70337;

class HLCCKDONKLK_FPNANGOGOJC : public ::System::Object
{
public:
	::HLCCKDONKLK* FNBOEMNMCMG; // 0x10
	::System::String* JKPDBHAAPAJ; // 0x18
	::System::Single DHPBGENPFDH; // 0x20
	::System::Int32 IKMKIFGMEAL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FPNANGOGOJC__CTOR_OFFSET))(this);
	}

	::System::Void JBOBBHKIMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FPNANGOGOJC_JBOBBHKIMNH_OFFSET))(this);
	}
};
