#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAMNBJMCMFE;
class GDALOBCDBLL;
namespace System { class Action; }

#define GDALOBCDBLL_FLOBAADPCDJ_LFOGHNAJKDC_OFFSET UNITYSDK_OFFSET(0x1C81CEB0)
#define GDALOBCDBLL_FLOBAADPCDJ_LKNODILMEPF_OFFSET UNITYSDK_OFFSET(0x1C81D8E0)
#define GDALOBCDBLL_FLOBAADPCDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C81CEA0)

inline static constexpr unsigned int GDALOBCDBLL_FLOBAADPCDJ_TypeDefinitionIndex = 64268;

class GDALOBCDBLL_FLOBAADPCDJ : public ::System::Object
{
public:
	::System::Action* EMJMBHKNMFH; // 0x10
	::BAMNBJMCMFE* FOJIOOKFAGL; // 0x18
	::GDALOBCDBLL* FNBOEMNMCMG; // 0x20
	::System::Int32 LMEMAAGFNIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_FLOBAADPCDJ__CTOR_OFFSET))(this);
	}

	::System::Void LFOGHNAJKDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_FLOBAADPCDJ_LFOGHNAJKDC_OFFSET))(this);
	}

	::System::Void LKNODILMEPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_FLOBAADPCDJ_LKNODILMEPF_OFFSET))(this);
	}
};
