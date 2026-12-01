#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLCLEANKOLI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JKILBIFKNHI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174449C0)
#define JKILBIFKNHI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17444AB0)
#define JKILBIFKNHI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17444AC0)
#define JKILBIFKNHI_LJMKMCJBICC_OFFSET UNITYSDK_OFFSET(0x174448B0)
#define JKILBIFKNHI__CTOR_OFFSET UNITYSDK_OFFSET(0x174448A0)

inline static constexpr unsigned int JKILBIFKNHI_TypeDefinitionIndex = 10553;

class JKILBIFKNHI : public ::System::Object
{
public:
	::JLCLEANKOLI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* LKACEFAEIHJ; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::JLCLEANKOLI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLCLEANKOLI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKILBIFKNHI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LJMKMCJBICC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKILBIFKNHI_LJMKMCJBICC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKILBIFKNHI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKILBIFKNHI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKILBIFKNHI_LHFANFEPJHL_OFFSET))(this);
	}
};
