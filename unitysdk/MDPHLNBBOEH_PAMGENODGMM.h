#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDPHLNBBOEH_PAMGENODGMM_LMIIDBBBCKB_OFFSET UNITYSDK_OFFSET(0x11D81170)
#define MDPHLNBBOEH_PAMGENODGMM_MCBDAAJEPIA_OFFSET UNITYSDK_OFFSET(0x11D81160)
#define MDPHLNBBOEH_PAMGENODGMM__CTOR_OFFSET UNITYSDK_OFFSET(0x11D81150)

inline static constexpr unsigned int MDPHLNBBOEH_PAMGENODGMM_TypeDefinitionIndex = 92340;

class MDPHLNBBOEH_PAMGENODGMM : public ::System::Object
{
public:
	::System::Int32 AHEDHBGOHIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH_PAMGENODGMM__CTOR_OFFSET))(this);
	}

	::System::String* MCBDAAJEPIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH_PAMGENODGMM_MCBDAAJEPIA_OFFSET))(this);
	}

	::System::String* LMIIDBBBCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH_PAMGENODGMM_LMIIDBBBCKB_OFFSET))(this);
	}
};
