#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGKOBJCCIKN.h"
#include "unitysdk/IJLJKNEENAG.h"
#include "unitysdk/System/Object.h"

#define OEFFMOLCILK__CTOR_OFFSET UNITYSDK_OFFSET(0xFC2B290)

inline static constexpr unsigned int OEFFMOLCILK_TypeDefinitionIndex = 52488;

class OEFFMOLCILK : public ::System::Object
{
public:
	::GGKOBJCCIKN MMGJEAGAGFI; // 0x10
	::IJLJKNEENAG KPCNPELJDIC; // 0x14
	::System::Boolean GDNGOCPFCBF; // 0x18
	::System::Boolean IMHNMMFKNEN; // 0x19
	::System::Byte _padding0[0x2];
	::System::UInt32 NPEBDKCKMOI; // 0x1C
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFFMOLCILK__CTOR_OFFSET))(this);
	}
};
