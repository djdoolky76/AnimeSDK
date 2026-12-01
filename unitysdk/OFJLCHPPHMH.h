#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole::Battle { class XWeaponTrailCustom; }

#define OFJLCHPPHMH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15DE6EF0)
#define OFJLCHPPHMH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15DE6D80)
#define OFJLCHPPHMH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15DE6E60)
#define OFJLCHPPHMH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15DE6D20)
#define OFJLCHPPHMH_PCMLFDOCOEH_OFFSET UNITYSDK_OFFSET(0x15DE6F80)
#define OFJLCHPPHMH_PIGALFNEMLD_OFFSET UNITYSDK_OFFSET(0x15DE6EE0)
#define OFJLCHPPHMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DE6DD0)
#define OFJLCHPPHMH__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE6E50)

inline static constexpr unsigned int OFJLCHPPHMH_TypeDefinitionIndex = 44439;

class OFJLCHPPHMH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x81; // 0x0
	::Il2CppArray<::MoleMole::Battle::XWeaponTrailCustom*>* MNIEHCEGLHL; // 0x48
	::System::Boolean DAGMFOIAJAD; // 0x50
	::System::Boolean FLANOKKOJKC; // 0x51
	::System::Byte _padding0[0x2];
	::System::Single PKGBBFCOOBE; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFJLCHPPHMH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJLCHPPHMH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJLCHPPHMH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJLCHPPHMH_GETCLASSID_OFFSET))(this);
	}

	static ::OFJLCHPPHMH* GNKOMIEMKDG()
	{
		return ((::OFJLCHPPHMH*(*)())((::PBYTE)hIl2Cpp + OFJLCHPPHMH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean PIGALFNEMLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJLCHPPHMH_PIGALFNEMLD_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJLCHPPHMH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void PCMLFDOCOEH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFJLCHPPHMH_PCMLFDOCOEH_OFFSET))(this, HNKPIJBBEMN);
	}
};
