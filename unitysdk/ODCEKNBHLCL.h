#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFNMJNMCAKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ODCEKNBHLCL_DEDIGDGHOPI_OFFSET UNITYSDK_OFFSET(0x1F153F40)
#define ODCEKNBHLCL_DHJAAIGACBJ_OFFSET UNITYSDK_OFFSET(0x1F153CA0)
#define ODCEKNBHLCL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F153BB0)
#define ODCEKNBHLCL_EAOBENKEGDM_OFFSET UNITYSDK_OFFSET(0x1F154080)
#define ODCEKNBHLCL_EJFPLPDPKCJ_OFFSET UNITYSDK_OFFSET(0x1F153DF0)
#define ODCEKNBHLCL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F153DE0)
#define ODCEKNBHLCL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F153F30)
#define ODCEKNBHLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F153BA0)

inline static constexpr unsigned int ODCEKNBHLCL_TypeDefinitionIndex = 9595;

class ODCEKNBHLCL : public ::System::Object
{
public:
	::GFNMJNMCAKP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HHALKDHGIKF; // 0x28
	::System::Int32 HAODCDGMKMG; // 0x2C
	::System::Int32 PBMICLPFFAG; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 FAKBNPHOACO; // 0x38
	::System::Int32 BMAOIJNIJFM; // 0x3C

	::System::Void _ctor(::GFNMJNMCAKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GFNMJNMCAKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODCEKNBHLCL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DHJAAIGACBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_DHJAAIGACBJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EJFPLPDPKCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_EJFPLPDPKCJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DEDIGDGHOPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_DEDIGDGHOPI_OFFSET))(this);
	}

	::System::Int32 EAOBENKEGDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEKNBHLCL_EAOBENKEGDM_OFFSET))(this);
	}
};
