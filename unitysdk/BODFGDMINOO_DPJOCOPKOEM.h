#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/Share/EPerformType.h"
#include "unitysdk/System/Object.h"

class BODFGDMINOO;
class PJKKEDFPNOG;

#define BODFGDMINOO_DPJOCOPKOEM_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1747FF80)
#define BODFGDMINOO_DPJOCOPKOEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1747FF70)

inline static constexpr unsigned int BODFGDMINOO_DPJOCOPKOEM_TypeDefinitionIndex = 59570;

class BODFGDMINOO_DPJOCOPKOEM : public ::System::Object
{
public:
	::BODFGDMINOO* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN HGPGECOIIOF; // 0x18
	::KFHDDOHAALH EAGHOAJNHBL; // 0x48
	::System::Int32 NLNMPJOJNGE; // 0x70
	::System::Int32 LABNMCGLFDK; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFGDMINOO_DPJOCOPKOEM__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::Share::EPerformType EDLHIBBHHIK, ::PJKKEDFPNOG* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EPerformType, ::PJKKEDFPNOG*))((::PBYTE)hIl2Cpp + BODFGDMINOO_DPJOCOPKOEM_ODLFGIMHFDH_OFFSET))(this, EDLHIBBHHIK, PHHDCIKMJBO);
	}
};
