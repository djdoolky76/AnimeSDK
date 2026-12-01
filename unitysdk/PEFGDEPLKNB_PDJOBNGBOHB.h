#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JMDAPHEOMKO;

#define PEFGDEPLKNB_PDJOBNGBOHB_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1CF18AF0)
#define PEFGDEPLKNB_PDJOBNGBOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF18AE0)

inline static constexpr unsigned int PEFGDEPLKNB_PDJOBNGBOHB_TypeDefinitionIndex = 52035;

class PEFGDEPLKNB_PDJOBNGBOHB : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGDEPLKNB_PDJOBNGBOHB__CTOR_OFFSET))(this);
	}

	::JMDAPHEOMKO* PGJJEIECLED()
	{
		return ((::JMDAPHEOMKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGDEPLKNB_PDJOBNGBOHB_PGJJEIECLED_OFFSET))(this);
	}
};
