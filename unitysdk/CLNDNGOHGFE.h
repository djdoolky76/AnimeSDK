#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMAPLINDNEM.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CLNDNGOHGFE_AOLCMLHOINH_OFFSET UNITYSDK_OFFSET(0x149DA440)
#define CLNDNGOHGFE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149DA6F0)
#define CLNDNGOHGFE_GJPOFJFOGID_OFFSET UNITYSDK_OFFSET(0x149DA940)
#define CLNDNGOHGFE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149DA930)
#define CLNDNGOHGFE_LCBLOCDKDGE_OFFSET UNITYSDK_OFFSET(0x149DA7F0)
#define CLNDNGOHGFE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149DA7E0)
#define CLNDNGOHGFE_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x149DA5A0)
#define CLNDNGOHGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x149DA430)

inline static constexpr unsigned int CLNDNGOHGFE_TypeDefinitionIndex = 16227;

class CLNDNGOHGFE : public ::System::Object
{
public:
	::System::String* CFFNEODGIMK; // 0x10
	::Foundation::AssetPath GIACGBFIPIP; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::DMAPLINDNEM PCKGGOHFLAO; // 0x30
	::System::Int32 POBNBDOLADB; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::UInt64 OOCPGIBIEAG; // 0x48

	::System::Void _ctor(::DMAPLINDNEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMAPLINDNEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CLNDNGOHGFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Foundation::AssetPath AOLCMLHOINH()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_AOLCMLHOINH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LCBLOCDKDGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_LCBLOCDKDGE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GJPOFJFOGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_GJPOFJFOGID_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNDNGOHGFE_NNPONMBGDCC_OFFSET))(this);
	}
};
