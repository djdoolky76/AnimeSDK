#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/LevelShootGameConfig_MoveType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDPENLNAPKG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x19D03140)
#define IDPENLNAPKG_CECHMEEDBPC_OFFSET UNITYSDK_OFFSET(0x19D01670)
#define IDPENLNAPKG_EPHBFMNCIEF_OFFSET UNITYSDK_OFFSET(0x19D02760)
#define IDPENLNAPKG_FFPIIAFIPED_OFFSET UNITYSDK_OFFSET(0x19D02F00)
#define IDPENLNAPKG_FMOJHGIHIEF_OFFSET UNITYSDK_OFFSET(0x19D01C10)
#define IDPENLNAPKG_ILCJCENDDPL_OFFSET UNITYSDK_OFFSET(0x19D031E0)
#define IDPENLNAPKG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19D022D0)
#define IDPENLNAPKG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19D021F0)
#define IDPENLNAPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x19D015E0)

inline static constexpr unsigned int IDPENLNAPKG_TypeDefinitionIndex = 94914;

class IDPENLNAPKG : public ::System::Object
{
public:
	// static const ::System::Single NBFOIBFBLPM; // 0x0
	// static const ::System::Single DOOCPIJHGDK; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* MPKCJPJAPIO; // 0x10
	::HGLAOCIPGAH* EPLCIMPDNAI; // 0x18
	::NPMDJLIFFLE* MJIPKFINFLA; // 0x20
	::System::Collections::Generic::List_1<::System::Single>* GOCCOEDMKAE; // 0x28
	::System::Int32 FGMJCBFIBMJ; // 0x30
	::UnityEngine::Vector3 PGNOBEKHALE; // 0x34
	::System::Boolean HGCIHODGGIF; // 0x40
	::System::Boolean POHFEDOEPFO; // 0x41
	::System::Boolean NJDABHKMGBH; // 0x42
	::System::Byte _padding0[0x1];
	::System::Single OKMHPCDPMEO; // 0x44
	::System::Single DHPBGENPFDH; // 0x48
	::MoleMole::Config::LevelShootGameConfig_MoveType LKNBHILKDBC; // 0x4C
	::System::Single JCNPBHNNIJB; // 0x50
	::System::Single OGDDODEJGOO; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG__CTOR_OFFSET))(this);
	}

	::System::Void CECHMEEDBPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_CECHMEEDBPC_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Int32 IPKGMPGGIGD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + IDPENLNAPKG_KBMCCJFGBFI_OFFSET))(this, BOFIKMGHDHJ, IPKGMPGGIGD);
	}

	::System::Void FMOJHGIHIEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_FMOJHGIHIEF_OFFSET))(this);
	}

	::System::Void EPHBFMNCIEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_EPHBFMNCIEF_OFFSET))(this);
	}

	::System::Boolean FFPIIAFIPED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_FFPIIAFIPED_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IDPENLNAPKG_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean ILCJCENDDPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPENLNAPKG_ILCJCENDDPL_OFFSET))(this);
	}
};
