#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_PBMJFKOGKAH_LCOFKDLEBOC_OFFSET UNITYSDK_OFFSET(0x142160E0)
#define BJNNPKCBHJA_PBMJFKOGKAH_NAMECEGKAOJ_OFFSET UNITYSDK_OFFSET(0x14216250)
#define BJNNPKCBHJA_PBMJFKOGKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x142160D0)

inline static constexpr unsigned int BJNNPKCBHJA_PBMJFKOGKAH_TypeDefinitionIndex = 51725;

class BJNNPKCBHJA_PBMJFKOGKAH : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ILEFDHGPKBL; // 0x18
	::System::UInt32 JGBOHMFJMML; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_PBMJFKOGKAH__CTOR_OFFSET))(this);
	}

	::System::Void LCOFKDLEBOC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_PBMJFKOGKAH_LCOFKDLEBOC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NAMECEGKAOJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_PBMJFKOGKAH_NAMECEGKAOJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
