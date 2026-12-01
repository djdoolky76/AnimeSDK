#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_LPDJAMDHKCL_BBGCAANLLHC_OFFSET UNITYSDK_OFFSET(0x1B565AE0)
#define BJNNPKCBHJA_LPDJAMDHKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B565AD0)

inline static constexpr unsigned int BJNNPKCBHJA_LPDJAMDHKCL_TypeDefinitionIndex = 51715;

class BJNNPKCBHJA_LPDJAMDHKCL : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10
	::System::UInt32 JGBOHMFJMML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_LPDJAMDHKCL__CTOR_OFFSET))(this);
	}

	::System::Void BBGCAANLLHC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_LPDJAMDHKCL_BBGCAANLLHC_OFFSET))(this, CEJDBPLDPBK);
	}
};
