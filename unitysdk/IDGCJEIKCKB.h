#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define IDGCJEIKCKB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x148222D0)
#define IDGCJEIKCKB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x148221F0)
#define IDGCJEIKCKB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14822360)
#define IDGCJEIKCKB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x148221B0)
#define IDGCJEIKCKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14822240)
#define IDGCJEIKCKB__CTOR_OFFSET UNITYSDK_OFFSET(0x148222C0)

inline static constexpr unsigned int IDGCJEIKCKB_TypeDefinitionIndex = 47060;

class IDGCJEIKCKB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xAD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDGCJEIKCKB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGCJEIKCKB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGCJEIKCKB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGCJEIKCKB_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGCJEIKCKB_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::IDGCJEIKCKB* GNKOMIEMKDG()
	{
		return ((::IDGCJEIKCKB*(*)())((::PBYTE)hIl2Cpp + IDGCJEIKCKB_GNKOMIEMKDG_OFFSET))();
	}
};
