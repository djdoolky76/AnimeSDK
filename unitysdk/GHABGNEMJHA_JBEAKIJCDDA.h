#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IGBJJHJNBKE_LABJPNOCKAI.h"

class GHABGNEMJHA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define GHABGNEMJHA_JBEAKIJCDDA_LOHLBPNDAOH_OFFSET UNITYSDK_OFFSET(0x18BD11C0)
#define GHABGNEMJHA_JBEAKIJCDDA_MIDMIIBNHBE_OFFSET UNITYSDK_OFFSET(0x18BD1320)
#define GHABGNEMJHA_JBEAKIJCDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD11B0)

inline static constexpr unsigned int GHABGNEMJHA_JBEAKIJCDDA_TypeDefinitionIndex = 87759;

class GHABGNEMJHA_JBEAKIJCDDA : public ::System::Object
{
public:
	::GHABGNEMJHA* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::UInt32, ::System::Boolean>* EEJHJLJMAJP; // 0x18
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x20
	::System::Action_2<::System::UInt32, ::System::Boolean>* ACGJHHHFJKP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JBEAKIJCDDA__CTOR_OFFSET))(this);
	}

	::System::Void LOHLBPNDAOH(::IGBJJHJNBKE_LABJPNOCKAI GBFKNJAGEPK)
	{
		return ((::System::Void(*)(::PVOID, ::IGBJJHJNBKE_LABJPNOCKAI))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JBEAKIJCDDA_LOHLBPNDAOH_OFFSET))(this, GBFKNJAGEPK);
	}

	::System::Void MIDMIIBNHBE(::System::UInt32 CGPFJEDKJNH, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JBEAKIJCDDA_MIDMIIBNHBE_OFFSET))(this, CGPFJEDKJNH, MDIDIAOPKEI);
	}
};
