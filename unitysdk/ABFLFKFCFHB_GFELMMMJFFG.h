#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class GNPJLNPCOJM;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_GFELMMMJFFG_DMBIPDGJIAD_OFFSET UNITYSDK_OFFSET(0x14C27500)
#define ABFLFKFCFHB_GFELMMMJFFG_DNBLFKDNFNJ_OFFSET UNITYSDK_OFFSET(0x14C27490)
#define ABFLFKFCFHB_GFELMMMJFFG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C27480)

inline static constexpr unsigned int ABFLFKFCFHB_GFELMMMJFFG_TypeDefinitionIndex = 79066;

class ABFLFKFCFHB_GFELMMMJFFG : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::GNPJLNPCOJM*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GFELMMMJFFG__CTOR_OFFSET))(this);
	}

	::System::Void DNBLFKDNFNJ(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GFELMMMJFFG_DNBLFKDNFNJ_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void DMBIPDGJIAD(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GFELMMMJFFG_DMBIPDGJIAD_OFFSET))(this, FNBDDGINFIM);
	}
};
