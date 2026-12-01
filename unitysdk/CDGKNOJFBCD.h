#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class NapLodController;
class NapLodControllerGroup;

#define CDGKNOJFBCD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1B58FED0)
#define CDGKNOJFBCD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1B58FD70)
#define CDGKNOJFBCD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1B58FE50)
#define CDGKNOJFBCD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1B58FD20)
#define CDGKNOJFBCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B58FDC0)
#define CDGKNOJFBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58FE40)

inline static constexpr unsigned int CDGKNOJFBCD_TypeDefinitionIndex = 91538;

class CDGKNOJFBCD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE1; // 0x0
	::NapLodControllerGroup* CCNBIEONELL; // 0x48
	::Il2CppArray<::NapLodController*>* NFCCMIDEDOC; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDGKNOJFBCD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKNOJFBCD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKNOJFBCD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKNOJFBCD_GETCLASSID_OFFSET))(this);
	}

	static ::CDGKNOJFBCD* GNKOMIEMKDG()
	{
		return ((::CDGKNOJFBCD*(*)())((::PBYTE)hIl2Cpp + CDGKNOJFBCD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKNOJFBCD_DIOHMLKHOHL_OFFSET))(this);
	}
};
