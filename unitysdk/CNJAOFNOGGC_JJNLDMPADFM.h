#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CNJAOFNOGGC_JJNLDMPADFM_DEJJDEDOKPL_OFFSET UNITYSDK_OFFSET(0x199F5EC0)
#define CNJAOFNOGGC_JJNLDMPADFM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x199F5ED0)
#define CNJAOFNOGGC_JJNLDMPADFM_LOLABMNIMOH_OFFSET UNITYSDK_OFFSET(0x199F5EB0)
#define CNJAOFNOGGC_JJNLDMPADFM__CTOR_OFFSET UNITYSDK_OFFSET(0x199F5EA0)

inline static constexpr unsigned int CNJAOFNOGGC_JJNLDMPADFM_TypeDefinitionIndex = 76304;

class CNJAOFNOGGC_JJNLDMPADFM : public ::System::Object
{
public:
	::System::Single EGEDMPBPGCM; // 0x10
	::System::Boolean LBMIKKGMNKG; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single ACBMPAKPNOL; // 0x18
	::System::Single OLFINHKEJHA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJAOFNOGGC_JJNLDMPADFM__CTOR_OFFSET))(this);
	}

	::System::Void LOLABMNIMOH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNJAOFNOGGC_JJNLDMPADFM_LOLABMNIMOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DEJJDEDOKPL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJAOFNOGGC_JJNLDMPADFM_DEJJDEDOKPL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Single EGEDMPBPGCM, ::System::Boolean OKMEEBPGNJE, ::System::Single DNEENCAJDKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + CNJAOFNOGGC_JJNLDMPADFM_KBMCCJFGBFI_OFFSET))(this, EGEDMPBPGCM, OKMEEBPGNJE, DNEENCAJDKH);
	}
};
