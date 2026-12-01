#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFCKMIAAJON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NAICLHPCIJO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17734E50)
#define NAICLHPCIJO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17735050)
#define NAICLHPCIJO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17735060)
#define NAICLHPCIJO_MMFMEMDCHNN_OFFSET UNITYSDK_OFFSET(0x17734F40)
#define NAICLHPCIJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17734E40)

inline static constexpr unsigned int NAICLHPCIJO_TypeDefinitionIndex = 11265;

class NAICLHPCIJO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IFCKMIAAJON PCKGGOHFLAO; // 0x18
	::System::String* LNBPLCHLDLJ; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::IFCKMIAAJON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFCKMIAAJON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NAICLHPCIJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAICLHPCIJO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MMFMEMDCHNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAICLHPCIJO_MMFMEMDCHNN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAICLHPCIJO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAICLHPCIJO_LHFANFEPJHL_OFFSET))(this);
	}
};
