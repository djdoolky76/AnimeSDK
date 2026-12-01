#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMBLEHJAHBB.h"
#include "unitysdk/MoleMole/SocialPostSizeType.h"
#include "unitysdk/System/Object.h"

class JAACOCLLDGL;
class NICDLBCBAOA;

#define GADGEFFPJKO_EFFGGABICFC_OFFSET UNITYSDK_OFFSET(0x1C7E82C0)
#define GADGEFFPJKO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1C7E8270)
#define GADGEFFPJKO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C7E8170)
#define GADGEFFPJKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E80A0)

inline static constexpr unsigned int GADGEFFPJKO_TypeDefinitionIndex = 46684;

class GADGEFFPJKO : public ::System::Object
{
public:
	::NICDLBCBAOA* JCFGOCFOPDO; // 0x10
	::IMBLEHJAHBB NPEBDKCKMOI; // 0x18
	::MoleMole::SocialPostSizeType MOGNDDFLOIK; // 0x20

	::System::Void _ctor(::IMBLEHJAHBB NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::IMBLEHJAHBB))((::PBYTE)hIl2Cpp + GADGEFFPJKO__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void _ctor_1(::IMBLEHJAHBB NPEBDKCKMOI, ::NICDLBCBAOA* GDEBFLKIKFH)
	{
		return ((::System::Void(*)(::PVOID, ::IMBLEHJAHBB, ::NICDLBCBAOA*))((::PBYTE)hIl2Cpp + GADGEFFPJKO__CTOR_1_OFFSET))(this, NPEBDKCKMOI, GDEBFLKIKFH);
	}

	::JAACOCLLDGL* GCBPCEEKCKB()
	{
		return ((::JAACOCLLDGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGEFFPJKO_GCBPCEEKCKB_OFFSET))(this);
	}

	::IMBLEHJAHBB EFFGGABICFC()
	{
		return ((::IMBLEHJAHBB(*)(::PVOID))((::PBYTE)hIl2Cpp + GADGEFFPJKO_EFFGGABICFC_OFFSET))(this);
	}
};
