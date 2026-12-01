#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;

#define NLIHOEHICEJ_IIBGKJAFCIK_BLAHPCAKNGB_OFFSET UNITYSDK_OFFSET(0x14EC6DE0)
#define NLIHOEHICEJ_IIBGKJAFCIK__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6DD0)

inline static constexpr unsigned int NLIHOEHICEJ_IIBGKJAFCIK_TypeDefinitionIndex = 39373;

class NLIHOEHICEJ_IIBGKJAFCIK : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Int32 NODOHOPFCHF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IIBGKJAFCIK__CTOR_OFFSET))(this);
	}

	::System::Void BLAHPCAKNGB(::System::Int32 LODGKPNOLLI, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IIBGKJAFCIK_BLAHPCAKNGB_OFFSET))(this, LODGKPNOLLI, OBJKBCHDNNO);
	}
};
