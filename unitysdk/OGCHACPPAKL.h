#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILJEGGAOKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OGCHACPPAKL_BDLLPHMIFPH_OFFSET UNITYSDK_OFFSET(0x1AB8C040)
#define OGCHACPPAKL_CHLHEMOELBK_OFFSET UNITYSDK_OFFSET(0x1AB8BF00)
#define OGCHACPPAKL_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1AB8C290)
#define OGCHACPPAKL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB8C180)
#define OGCHACPPAKL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB8C270)
#define OGCHACPPAKL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB8C280)
#define OGCHACPPAKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8BEF0)

inline static constexpr unsigned int OGCHACPPAKL_TypeDefinitionIndex = 9546;

class OGCHACPPAKL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GILJEGGAOKP PCKGGOHFLAO; // 0x18
	::System::Int32 EHGHEONDBMJ; // 0x28
	::System::Int32 GNKAMCDLMPN; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KEBJKCEJBAH; // 0x34

	::System::Void _ctor(::GILJEGGAOKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GILJEGGAOKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGCHACPPAKL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CHLHEMOELBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHACPPAKL_CHLHEMOELBK_OFFSET))(this);
	}

	::System::Int32 BDLLPHMIFPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHACPPAKL_BDLLPHMIFPH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHACPPAKL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGCHACPPAKL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHACPPAKL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHACPPAKL_DAGMBDGMOFO_OFFSET))(this);
	}
};
