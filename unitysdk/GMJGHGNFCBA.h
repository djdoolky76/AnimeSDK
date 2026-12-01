#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNJEEKOFAJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GMJGHGNFCBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FB03E0)
#define GMJGHGNFCBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FB0730)
#define GMJGHGNFCBA_HIOJIFINFMK_OFFSET UNITYSDK_OFFSET(0x17FB0740)
#define GMJGHGNFCBA_LBNMPDGBDHC_OFFSET UNITYSDK_OFFSET(0x17FB04D0)
#define GMJGHGNFCBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FB0610)
#define GMJGHGNFCBA_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17FB0620)
#define GMJGHGNFCBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB03D0)

inline static constexpr unsigned int GMJGHGNFCBA_TypeDefinitionIndex = 16285;

class GMJGHGNFCBA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IHBJBKACGFJ; // 0x18
	::MNJEEKOFAJI PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DODMMKOCKAB; // 0x34
	::System::Int32 DENIGEOAOOA; // 0x38

	::System::Void _ctor(::MNJEEKOFAJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MNJEEKOFAJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GMJGHGNFCBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LBNMPDGBDHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_LBNMPDGBDHC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HIOJIFINFMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGHGNFCBA_HIOJIFINFMK_OFFSET))(this);
	}
};
