#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJOFNEFIAOF.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_3.h"

class AHPHGJCLHDJ;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }

#define NNIOMBIJAOF_AOIDHJBMDAF_OFFSET UNITYSDK_OFFSET(0x137EB570)
#define NNIOMBIJAOF_DJKHLOEOBFO_OFFSET UNITYSDK_OFFSET(0x137EB550)
#define NNIOMBIJAOF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x137EB4C0)
#define NNIOMBIJAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x137EB4B0)

inline static constexpr unsigned int NNIOMBIJAOF_TypeDefinitionIndex = 80215;

class NNIOMBIJAOF : public ::System::Object
{
public:
	::MoleMole::Config::ConfigTimeDrivenAttackCollider* MFHNKJNHMOB; // 0x10
	::AHPHGJCLHDJ* LJCBHDIOOEK; // 0x18
	::MoleMole::MonoConfigurableCollider* EDDCOPONLHC; // 0x20
	::System::Int32 PIKBFGGPFEM; // 0x28
	::BJOFNEFIAOF DJPBMHAGBMA; // 0x2C
	::NKCAENHCFNP GCPDHAAPNLE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOMBIJAOF__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOMBIJAOF_OCBKAGJIFII_OFFSET))(this);
	}

	::NJBFBDACDFK DJKHLOEOBFO()
	{
		return ((::NJBFBDACDFK(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOMBIJAOF_DJKHLOEOBFO_OFFSET))(this);
	}

	::Foundation::Tuple_3<::System::Single, ::System::Single, ::System::Single> AOIDHJBMDAF()
	{
		return ((::Foundation::Tuple_3<::System::Single, ::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOMBIJAOF_AOIDHJBMDAF_OFFSET))(this);
	}
};
