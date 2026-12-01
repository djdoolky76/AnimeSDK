#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;

#define FLIAIFKGEGI_EGCINDEBKDH_PAFIOJMOKIP_OFFSET UNITYSDK_OFFSET(0x17EDBF20)
#define FLIAIFKGEGI_EGCINDEBKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDBF10)

inline static constexpr unsigned int FLIAIFKGEGI_EGCINDEBKDH_TypeDefinitionIndex = 89697;

class FLIAIFKGEGI_EGCINDEBKDH : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x10
	::System::Boolean LDOKCALJNHK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_EGCINDEBKDH__CTOR_OFFSET))(this);
	}

	::System::Void PAFIOJMOKIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_EGCINDEBKDH_PAFIOJMOKIP_OFFSET))(this);
	}
};
