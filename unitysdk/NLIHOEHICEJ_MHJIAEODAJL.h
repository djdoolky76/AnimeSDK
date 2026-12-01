#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_MHJIAEODAJL_HKPCLMIEHLH_OFFSET UNITYSDK_OFFSET(0x170289B0)
#define NLIHOEHICEJ_MHJIAEODAJL__CTOR_OFFSET UNITYSDK_OFFSET(0x170289A0)

inline static constexpr unsigned int NLIHOEHICEJ_MHJIAEODAJL_TypeDefinitionIndex = 39407;

class NLIHOEHICEJ_MHJIAEODAJL : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_MHJIAEODAJL__CTOR_OFFSET))(this);
	}

	::System::Void HKPCLMIEHLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_MHJIAEODAJL_HKPCLMIEHLH_OFFSET))(this);
	}
};
