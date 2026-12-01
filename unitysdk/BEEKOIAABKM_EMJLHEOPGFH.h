#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;

#define BEEKOIAABKM_EMJLHEOPGFH_BENMOFPDMEL_OFFSET UNITYSDK_OFFSET(0x17FBDDD0)
#define BEEKOIAABKM_EMJLHEOPGFH_BEPJMPLIOHD_OFFSET UNITYSDK_OFFSET(0x17FBDDF0)
#define BEEKOIAABKM_EMJLHEOPGFH_GGPIDOGNBHJ_OFFSET UNITYSDK_OFFSET(0x17FBDDE0)
#define BEEKOIAABKM_EMJLHEOPGFH_JDLEGCGPJEI_OFFSET UNITYSDK_OFFSET(0x17FBDDC0)
#define BEEKOIAABKM_EMJLHEOPGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x17FBDDB0)

inline static constexpr unsigned int BEEKOIAABKM_EMJLHEOPGFH_TypeDefinitionIndex = 44168;

class BEEKOIAABKM_EMJLHEOPGFH : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::System::Boolean MEEOIPOKFBD; // 0x18
	::System::Boolean DKNCFHJNEJD; // 0x19
	::System::Boolean OOJMOPDHGDJ; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJLHEOPGFH__CTOR_OFFSET))(this);
	}

	::System::Boolean JDLEGCGPJEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJLHEOPGFH_JDLEGCGPJEI_OFFSET))(this);
	}

	::System::Void BENMOFPDMEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJLHEOPGFH_BENMOFPDMEL_OFFSET))(this);
	}

	::System::Boolean GGPIDOGNBHJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJLHEOPGFH_GGPIDOGNBHJ_OFFSET))(this);
	}

	::System::Void BEPJMPLIOHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJLHEOPGFH_BEPJMPLIOHD_OFFSET))(this);
	}
};
