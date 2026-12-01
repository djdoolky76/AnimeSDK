#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
template <typename T1, typename T2> class OEICBOLDHPC_2;

#define DIEIPDIKCHK_GJFHNBIDILN_GDDKFECHDEJ_OFFSET UNITYSDK_OFFSET(0x4E4E30)
#define DIEIPDIKCHK_GJFHNBIDILN_GDJHCJMIPPO_OFFSET UNITYSDK_OFFSET(0x828640)
#define DIEIPDIKCHK_GJFHNBIDILN_GNDAKBIMAFI_OFFSET UNITYSDK_OFFSET(0x828650)
#define DIEIPDIKCHK_GJFHNBIDILN_JGGCIHCFOOH_OFFSET UNITYSDK_OFFSET(0x771270)

inline static constexpr unsigned int DIEIPDIKCHK_GJFHNBIDILN_TypeDefinitionIndex = 82754;

struct alignas(8) DIEIPDIKCHK_GJFHNBIDILN
{
	::System::Boolean MFBLFKOMEOH; // 0x10
	::System::Boolean GPPKBILKMNH; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single BBKFNOPAMCL; // 0x14
	::System::Single BNLFLPKAGDN; // 0x18
	::System::Single IDBFKJMJNCH; // 0x1C
	::System::Single NCJIPCLAKNK; // 0x20
	::System::Single CPFHOEKKAGE; // 0x24
	::System::Single EBNJMNLOHAA; // 0x28
	::System::Single OLGFEOHONKJ; // 0x2C
	::System::Single FHCKHMGAADA; // 0x30
	::System::Single BJKBBAIPBNM; // 0x34
	::OEICBOLDHPC_2<::System::String*, ::System::Single>* PFAPHIMIGIP; // 0x38
	::OEICBOLDHPC_2<::System::String*, ::System::Single>* GNIGOAHCLJO; // 0x40

	::System::Single GDJHCJMIPPO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEIPDIKCHK_GJFHNBIDILN_GDJHCJMIPPO_OFFSET))(this);
	}

	::System::Void JGGCIHCFOOH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DIEIPDIKCHK_GJFHNBIDILN_JGGCIHCFOOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single GNDAKBIMAFI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEIPDIKCHK_GJFHNBIDILN_GNDAKBIMAFI_OFFSET))(this);
	}

	::System::Void GDDKFECHDEJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DIEIPDIKCHK_GJFHNBIDILN_GDDKFECHDEJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
