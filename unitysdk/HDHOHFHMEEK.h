#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECFMKLMODDN.h"
#include "unitysdk/HNNGKMOFKHF.h"

class GCCAGMKHDKA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDHOHFHMEEK_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x13A37930)
#define HDHOHFHMEEK_POAAKBIAEGC_OFFSET UNITYSDK_OFFSET(0x13A379A0)
#define HDHOHFHMEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A37990)

inline static constexpr unsigned int HDHOHFHMEEK_TypeDefinitionIndex = 59409;

class HDHOHFHMEEK : public ::HNNGKMOFKHF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GCCAGMKHDKA*>* GHGJBJFDHDK; // 0x50
	::System::Int32 JFLAILGDCNK; // 0x58
	::System::UInt32 DEEHINDNCFB; // 0x5C
	::System::UInt32 CPCDMIDAPEF; // 0x60
	::System::UInt32 BJCBBGEJOPJ; // 0x64
	::System::Boolean ADJDJMJONMG; // 0x68
	::System::Byte _padding0[0x3];
	::ECFMKLMODDN IMCGFEMIFJA; // 0x6C
	::System::UInt32 GBBINECBKJA; // 0x70
	::System::Single OKPOOBMJPHG; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHOHFHMEEK__CTOR_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHOHFHMEEK_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Single POAAKBIAEGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHOHFHMEEK_POAAKBIAEGC_OFFSET))(this);
	}
};
