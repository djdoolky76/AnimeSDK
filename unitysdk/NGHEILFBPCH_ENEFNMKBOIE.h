#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class DKOEKCCLPBE;
class MAKPIILJADI;

#define NGHEILFBPCH_ENEFNMKBOIE_KINGJOFHCPE_OFFSET UNITYSDK_OFFSET(0x14FECB40)
#define NGHEILFBPCH_ENEFNMKBOIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FECB30)

inline static constexpr unsigned int NGHEILFBPCH_ENEFNMKBOIE_TypeDefinitionIndex = 47763;

class NGHEILFBPCH_ENEFNMKBOIE : public ::System::Object
{
public:
	::MAKPIILJADI* HGCLDJPNMCI; // 0x10
	::DKOEKCCLPBE* DEMCBGIHGFF; // 0x18
	::System::Int32 ABJMFKOAHIE; // 0x20
	::BHLJMKKJDOG HKHJDPADLII; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ENEFNMKBOIE__CTOR_OFFSET))(this);
	}

	::System::Void KINGJOFHCPE(::BMDBNIIMFNL* DGBDOAHHOLA)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ENEFNMKBOIE_KINGJOFHCPE_OFFSET))(this, DGBDOAHHOLA);
	}
};
