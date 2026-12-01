#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define POOPHLJJOKK_PIJCGFNNAFG_MIAOCBFBLJP_OFFSET UNITYSDK_OFFSET(0x153C2380)
#define POOPHLJJOKK_PIJCGFNNAFG__CTOR_OFFSET UNITYSDK_OFFSET(0x153C2370)

inline static constexpr unsigned int POOPHLJJOKK_PIJCGFNNAFG_TypeDefinitionIndex = 96571;

class POOPHLJJOKK_PIJCGFNNAFG : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::System::Int32 KFIEEOAGFOJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_PIJCGFNNAFG__CTOR_OFFSET))(this);
	}

	::System::Void MIAOCBFBLJP(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POOPHLJJOKK_PIJCGFNNAFG_MIAOCBFBLJP_OFFSET))(this, OOFOCBNMLHG);
	}
};
