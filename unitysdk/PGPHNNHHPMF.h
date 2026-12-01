#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLGCNDJODOP.h"
#include "unitysdk/GFNGKGJIECO.h"
#include "unitysdk/System/ValueType.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PGPHNNHHPMF_DIMGFNNEFOE_OFFSET UNITYSDK_OFFSET(0x884B20)
#define PGPHNNHHPMF_GFBIMOFNOJJ_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define PGPHNNHHPMF_MIIDAJMLCNN_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define PGPHNNHHPMF_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x884B30)
#define PGPHNNHHPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x884AE0)

inline static constexpr unsigned int PGPHNNHHPMF_TypeDefinitionIndex = 49845;

struct alignas(8) PGPHNNHHPMF
{
	::FLGCNDJODOP DCBOHPOHEIG; // 0x10
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* HALLHOEIGDG; // 0x98
	::GFNGKGJIECO DNMPLLAABDM; // 0xA0

	::System::Void _ctor(::FLGCNDJODOP OGIBNMGDMIK, ::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::GFNGKGJIECO PFAJIJLOCEI)
	{
		return ((::System::Void(*)(::PVOID, ::FLGCNDJODOP, ::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::GFNGKGJIECO))((::PBYTE)hIl2Cpp + PGPHNNHHPMF__CTOR_OFFSET))(this, OGIBNMGDMIK, FBOBPCBMJCP, PFAJIJLOCEI);
	}

	::System::Void MIIDAJMLCNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPHNNHHPMF_MIIDAJMLCNN_OFFSET))(this);
	}

	::System::Void DIMGFNNEFOE(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PGPHNNHHPMF_DIMGFNNEFOE_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MLJONBMPIOD(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PGPHNNHHPMF_MLJONBMPIOD_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void GFBIMOFNOJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPHNNHHPMF_GFBIMOFNOJJ_OFFSET))(this);
	}
};
