#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADBEICHCALH__CTOR_OFFSET UNITYSDK_OFFSET(0x164F6B40)

inline static constexpr unsigned int ADBEICHCALH_TypeDefinitionIndex = 96658;

class ADBEICHCALH : public ::System::Object
{
public:
	::System::Int32 PCEKODAHBFN; // 0x10
	::System::Int32 DCHDLHLLKOO; // 0x14
	::System::Int32 FLKJJPHLGCG; // 0x18
	::System::Int32 KDJEDMMAIGH; // 0x1C
	::System::Int32 EBDIPCDIHIB; // 0x20
	::System::Boolean DCJHHELNDHC; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 OILOCHPGHBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBEICHCALH__CTOR_OFFSET))(this);
	}
};
