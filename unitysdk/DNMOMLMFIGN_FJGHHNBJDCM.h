#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
namespace System { class Action; }

#define DNMOMLMFIGN_FJGHHNBJDCM_BLHEIGGHIIG_OFFSET UNITYSDK_OFFSET(0x12EF3580)
#define DNMOMLMFIGN_FJGHHNBJDCM_PBLLOADIPJN_OFFSET UNITYSDK_OFFSET(0x12EF3270)
#define DNMOMLMFIGN_FJGHHNBJDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF3260)

inline static constexpr unsigned int DNMOMLMFIGN_FJGHHNBJDCM_TypeDefinitionIndex = 47427;

class DNMOMLMFIGN_FJGHHNBJDCM : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x18
	::System::UInt32 PFNEFDBINOA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_FJGHHNBJDCM__CTOR_OFFSET))(this);
	}

	::System::Void PBLLOADIPJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_FJGHHNBJDCM_PBLLOADIPJN_OFFSET))(this);
	}

	::System::Void BLHEIGGHIIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_FJGHHNBJDCM_BLHEIGGHIIG_OFFSET))(this);
	}
};
