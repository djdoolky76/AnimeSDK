#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIHCPNJLBEI;

#define DIHCPNJLBEI_GDKBMELAHAK_ADHBHIGFENL_OFFSET UNITYSDK_OFFSET(0x1043EBC0)
#define DIHCPNJLBEI_GDKBMELAHAK_ONAJGNDJJOE_OFFSET UNITYSDK_OFFSET(0x1043EB10)
#define DIHCPNJLBEI_GDKBMELAHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1043EB00)

inline static constexpr unsigned int DIHCPNJLBEI_GDKBMELAHAK_TypeDefinitionIndex = 58422;

class DIHCPNJLBEI_GDKBMELAHAK : public ::System::Object
{
public:
	::DIHCPNJLBEI* FNBOEMNMCMG; // 0x10
	::System::Boolean ANFODICBNLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCPNJLBEI_GDKBMELAHAK__CTOR_OFFSET))(this);
	}

	::System::Void ONAJGNDJJOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCPNJLBEI_GDKBMELAHAK_ONAJGNDJJOE_OFFSET))(this);
	}

	::System::Void ADHBHIGFENL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCPNJLBEI_GDKBMELAHAK_ADHBHIGFENL_OFFSET))(this);
	}
};
