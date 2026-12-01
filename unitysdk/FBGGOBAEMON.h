#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPEGFIHCKLL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FBGGOBAEMON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168B67C0)
#define FBGGOBAEMON_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x168B68B0)
#define FBGGOBAEMON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168B67B0)
#define FBGGOBAEMON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168B6690)
#define FBGGOBAEMON_OPALFNJPKNH_OFFSET UNITYSDK_OFFSET(0x168B66A0)
#define FBGGOBAEMON__CTOR_OFFSET UNITYSDK_OFFSET(0x168B6680)

inline static constexpr unsigned int FBGGOBAEMON_TypeDefinitionIndex = 13173;

class FBGGOBAEMON : public ::System::Object
{
public:
	::IPEGFIHCKLL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FNLJGHPLFIA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::IPEGFIHCKLL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPEGFIHCKLL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBGGOBAEMON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGGOBAEMON_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OPALFNJPKNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGGOBAEMON_OPALFNJPKNH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBGGOBAEMON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGGOBAEMON_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGGOBAEMON_GCBPCEEKCKB_OFFSET))(this);
	}
};
