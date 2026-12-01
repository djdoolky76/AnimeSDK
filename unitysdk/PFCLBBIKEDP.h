#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPALLBIADMA.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PFCLBBIKEDP_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x1310AD00)
#define PFCLBBIKEDP_MBHCAKFPCHP_OFFSET UNITYSDK_OFFSET(0x1310ACB0)
#define PFCLBBIKEDP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1310AC90)
#define PFCLBBIKEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1310AC80)

inline static constexpr unsigned int PFCLBBIKEDP_TypeDefinitionIndex = 83654;

class PFCLBBIKEDP : public ::System::Object
{
public:
	::System::String* DEGFEPAIIAC; // 0x10
	::EPALLBIADMA GLLFFBJLCLH; // 0x18
	::System::Single CACOFKJIFEP; // 0x1C
	::System::Single NOJBLGLNDBJ; // 0x20
	::System::Int32 FKLLPAJCJEG; // 0x24
	::System::Int32 KDONHKGAMKP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCLBBIKEDP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* GDNBCIDDGGF, ::EPALLBIADMA NOOPLCCKNBL, ::System::Int32 JAOJEDCCMND, ::System::Single FLKJJPHLGCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::EPALLBIADMA, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PFCLBBIKEDP__CTOR_1_OFFSET))(this, GDNBCIDDGGF, NOOPLCCKNBL, JAOJEDCCMND, FLKJJPHLGCG);
	}

	::System::Void MBHCAKFPCHP(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PFCLBBIKEDP_MBHCAKFPCHP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void KAMJLLIIBDB(::System::String* CEJDBPLDPBK, ::System::Boolean BHEBDEEGAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PFCLBBIKEDP_KAMJLLIIBDB_OFFSET))(this, CEJDBPLDPBK, BHEBDEEGAHH);
	}
};
