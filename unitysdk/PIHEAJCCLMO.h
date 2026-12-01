#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PIHEAJCCLMO_BKKACJGJAMH_OFFSET UNITYSDK_OFFSET(0x1311BD30)
#define PIHEAJCCLMO_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1311BE50)
#define PIHEAJCCLMO_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x1311B270)
#define PIHEAJCCLMO_KAFEKNJAHLC_OFFSET UNITYSDK_OFFSET(0x1311BEE0)
#define PIHEAJCCLMO_NBDHBIAIMBD_OFFSET UNITYSDK_OFFSET(0x1311BE10)
#define PIHEAJCCLMO_OCFMODGNILE_OFFSET UNITYSDK_OFFSET(0x1311B360)
#define PIHEAJCCLMO_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x1311BCE0)
#define PIHEAJCCLMO_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1311B900)
#define PIHEAJCCLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1311B250)

inline static constexpr unsigned int PIHEAJCCLMO_TypeDefinitionIndex = 76474;

class PIHEAJCCLMO : public ::EEPHOFKFGMN
{
public:
	::UnityEngine::Transform* EOAHKAPEDPO; // 0x50
	::UnityEngine::Vector3 DEOLPCLAABL; // 0x58
	::UnityEngine::Vector2 KANBFPLIPHN; // 0x64
	::System::Single FOJHFLNCMAA; // 0x6C
	::System::UInt32 OHKFFMLOMBJ; // 0x70
	::System::UInt32 HJCGMCBJIIM; // 0x74
	::System::Single DPIEIIJFKOL; // 0x78
	::System::Boolean EIHKOMDCOCP; // 0x7C
	::System::Boolean LJCNDLFCAOE; // 0x7D

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + PIHEAJCCLMO__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void OCFMODGNILE(::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_OCFMODGNILE_OFFSET))(this, IMHMMFEPGAI);
	}

	::System::Void BKKACJGJAMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_BKKACJGJAMH_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void NBDHBIAIMBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_NBDHBIAIMBD_OFFSET))(this);
	}

	::System::Void KAFEKNJAHLC(::UnityEngine::Vector2 KINBBDEDLJF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PIHEAJCCLMO_KAFEKNJAHLC_OFFSET))(this, KINBBDEDLJF);
	}
};
