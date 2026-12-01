#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BMDBNIIMFNL;

#define FHHEHPCKIAI_HBNMNBBFLKP_EMEIDAKJHJD_OFFSET UNITYSDK_OFFSET(0x16CB3A20)
#define FHHEHPCKIAI_HBNMNBBFLKP_FMCKGLPLCDB_OFFSET UNITYSDK_OFFSET(0x16CB3B90)
#define FHHEHPCKIAI_HBNMNBBFLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB3A10)

inline static constexpr unsigned int FHHEHPCKIAI_HBNMNBBFLKP_TypeDefinitionIndex = 95148;

class FHHEHPCKIAI_HBNMNBBFLKP : public ::System::Object
{
public:
	::ANBNOOBJMOD* PKEELAMPMJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_HBNMNBBFLKP__CTOR_OFFSET))(this);
	}

	::System::Void EMEIDAKJHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_HBNMNBBFLKP_EMEIDAKJHJD_OFFSET))(this);
	}

	::System::Void FMCKGLPLCDB(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_HBNMNBBFLKP_FMCKGLPLCDB_OFFSET))(this, FCHGCOHPANN);
	}
};
