#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGGHFDEMPDJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LIIOMCJGLDN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB54170)
#define LIIOMCJGLDN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB54150)
#define LIIOMCJGLDN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB54160)
#define LIIOMCJGLDN_MMFMEMDCHNN_OFFSET UNITYSDK_OFFSET(0x1AB54260)
#define LIIOMCJGLDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB54120)

inline static constexpr unsigned int LIIOMCJGLDN_TypeDefinitionIndex = 9850;

class LIIOMCJGLDN : public ::System::Object
{
public:
	::System::String* LNBPLCHLDLJ; // 0x10
	::MGGHFDEMPDJ PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::MGGHFDEMPDJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MGGHFDEMPDJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIIOMCJGLDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIIOMCJGLDN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIOMCJGLDN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIOMCJGLDN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MMFMEMDCHNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIOMCJGLDN_MMFMEMDCHNN_OFFSET))(this);
	}
};
