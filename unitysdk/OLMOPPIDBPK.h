#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define OLMOPPIDBPK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14A18330)
#define OLMOPPIDBPK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14A18250)
#define OLMOPPIDBPK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14A183C0)
#define OLMOPPIDBPK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14A18210)
#define OLMOPPIDBPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A182A0)
#define OLMOPPIDBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A18320)

inline static constexpr unsigned int OLMOPPIDBPK_TypeDefinitionIndex = 43369;

class OLMOPPIDBPK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x39; // 0x0
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* MPGKGCKAKMK; // 0x48
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* IJFFODPNECK; // 0x50
	::System::Action_1<::MoleMole::Battle::Entity*>* IAHPGJJLMML; // 0x58
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* BJOLLJAHGLH; // 0x60
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* IECANFMPGBE; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLMOPPIDBPK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOPPIDBPK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOPPIDBPK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOPPIDBPK_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOPPIDBPK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OLMOPPIDBPK* GNKOMIEMKDG()
	{
		return ((::OLMOPPIDBPK*(*)())((::PBYTE)hIl2Cpp + OLMOPPIDBPK_GNKOMIEMKDG_OFFSET))();
	}
};
