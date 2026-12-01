#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNFBPNMLFMH;

#define FNFBPNMLFMH_NNIPMNMPEDE_MIGDLKNKMHB_OFFSET UNITYSDK_OFFSET(0x17770C70)
#define FNFBPNMLFMH_NNIPMNMPEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x17770C60)

inline static constexpr unsigned int FNFBPNMLFMH_NNIPMNMPEDE_TypeDefinitionIndex = 48002;

class FNFBPNMLFMH_NNIPMNMPEDE : public ::System::Object
{
public:
	::FNFBPNMLFMH* FNBOEMNMCMG; // 0x10
	::System::Int32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_NNIPMNMPEDE__CTOR_OFFSET))(this);
	}

	::System::Void MIGDLKNKMHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_NNIPMNMPEDE_MIGDLKNKMHB_OFFSET))(this);
	}
};
