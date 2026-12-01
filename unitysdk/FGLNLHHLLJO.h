#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCLJHJOOCB_PDGFMMJICAP.h"
#include "unitysdk/System/Object.h"

#define FGLNLHHLLJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16720990)

inline static constexpr unsigned int FGLNLHHLLJO_TypeDefinitionIndex = 85787;

class FGLNLHHLLJO : public ::System::Object
{
public:
	::System::Boolean KBOFMIMAICF; // 0x10
	::System::Byte _padding0[0x3];
	::FDCLJHJOOCB_PDGFMMJICAP BAOFJNDGGCL; // 0x14
	::System::Int32 NHKNLGPMCII; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLNLHHLLJO__CTOR_OFFSET))(this);
	}
};
