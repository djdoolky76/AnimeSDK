#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BMDBNIIMFNL;

#define FHHEHPCKIAI_CCGCLCDHEEP_CCFILGKDBCB_OFFSET UNITYSDK_OFFSET(0x1404EBB0)
#define FHHEHPCKIAI_CCGCLCDHEEP_EJGFGOIODAH_OFFSET UNITYSDK_OFFSET(0x1404ED20)
#define FHHEHPCKIAI_CCGCLCDHEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1404EBA0)

inline static constexpr unsigned int FHHEHPCKIAI_CCGCLCDHEEP_TypeDefinitionIndex = 95172;

class FHHEHPCKIAI_CCGCLCDHEEP : public ::System::Object
{
public:
	::ANBNOOBJMOD* PKEELAMPMJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CCGCLCDHEEP__CTOR_OFFSET))(this);
	}

	::System::Void CCFILGKDBCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CCGCLCDHEEP_CCFILGKDBCB_OFFSET))(this);
	}

	::System::Void EJGFGOIODAH(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CCGCLCDHEEP_EJGFGOIODAH_OFFSET))(this, FCHGCOHPANN);
	}
};
