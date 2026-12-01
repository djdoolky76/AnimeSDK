#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAHOOIOFDEE.h"

namespace MoleMole::Config { class ConfigNpcIkTrait; }

#define CLGNJHCLIIC_AFDNGDHLABD_OFFSET UNITYSDK_OFFSET(0x1298DC00)
#define CLGNJHCLIIC_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1298DC90)
#define CLGNJHCLIIC_DGFAOMKOPCJ_OFFSET UNITYSDK_OFFSET(0x1298DBF0)
#define CLGNJHCLIIC_DPHMPMHIGFN_OFFSET UNITYSDK_OFFSET(0x1298DC20)
#define CLGNJHCLIIC_EFIOIHCGIFN_OFFSET UNITYSDK_OFFSET(0x1298DC80)
#define CLGNJHCLIIC_EHOCPPCMAHL_OFFSET UNITYSDK_OFFSET(0x1298DC60)
#define CLGNJHCLIIC_ELPHHHIGBCN_OFFSET UNITYSDK_OFFSET(0x1298D830)
#define CLGNJHCLIIC_EPJNJCPOOHD_OFFSET UNITYSDK_OFFSET(0x1298DB80)
#define CLGNJHCLIIC_EPLFLOEMDJK_OFFSET UNITYSDK_OFFSET(0x1298DC40)
#define CLGNJHCLIIC_IAKNEKIHKLK_OFFSET UNITYSDK_OFFSET(0x1298D900)
#define CLGNJHCLIIC_KGIKMEHKHIA_OFFSET UNITYSDK_OFFSET(0x1298DC30)
#define CLGNJHCLIIC_KOIAOFFPOKI_OFFSET UNITYSDK_OFFSET(0x1298DCA0)
#define CLGNJHCLIIC_LCMJIDELIAN_OFFSET UNITYSDK_OFFSET(0x1298DC70)
#define CLGNJHCLIIC_LCPIHEAENHC_OFFSET UNITYSDK_OFFSET(0x1298D450)
#define CLGNJHCLIIC_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1298DC10)
#define CLGNJHCLIIC_MCMAHGBKNDF_OFFSET UNITYSDK_OFFSET(0x1298DC50)
#define CLGNJHCLIIC_MHGKOGCBCPP_OFFSET UNITYSDK_OFFSET(0x1298D590)
#define CLGNJHCLIIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1298D7E0)
#define CLGNJHCLIIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1298D400)
#define CLGNJHCLIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1298DB40)

inline static constexpr unsigned int CLGNJHCLIIC_TypeDefinitionIndex = 80286;

class CLGNJHCLIIC
{
public:
	::DAHOOIOFDEE _ACIAONDNHGA_k__BackingField; // 0x28
	::System::Single _BNOKAPBOAEK_k__BackingField; // 0x2C
	::System::Single _IHHMGMDAIED_k__BackingField; // 0x30
	::System::Boolean HNIODDHPDNO; // 0x34
	::System::Boolean _GMGNFHAHHOI_k__BackingField; // 0x35
	::System::Boolean _JLCGJEFMBKO_k__BackingField; // 0x36

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_ONDISABLE_OFFSET))(this);
	}

	::System::Void EPJNJCPOOHD(::MoleMole::Config::ConfigNpcIkTrait* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigNpcIkTrait*))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_EPJNJCPOOHD_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Single DGFAOMKOPCJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_DGFAOMKOPCJ_OFFSET))(this);
	}

	::System::Void AFDNGDHLABD(::DAHOOIOFDEE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAHOOIOFDEE))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_AFDNGDHLABD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void IAKNEKIHKLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_IAKNEKIHKLK_OFFSET))(this);
	}

	::System::Single DPHMPMHIGFN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_DPHMPMHIGFN_OFFSET))(this);
	}

	::System::Boolean KGIKMEHKHIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_KGIKMEHKHIA_OFFSET))(this);
	}

	::System::Void ELPHHHIGBCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_ELPHHHIGBCN_OFFSET))(this);
	}

	::System::Void EPLFLOEMDJK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_EPLFLOEMDJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MHGKOGCBCPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_MHGKOGCBCPP_OFFSET))(this);
	}

	::System::Void MCMAHGBKNDF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_MCMAHGBKNDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EHOCPPCMAHL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_EHOCPPCMAHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LCPIHEAENHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_LCPIHEAENHC_OFFSET))(this);
	}

	::System::Void LCMJIDELIAN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_LCMJIDELIAN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EFIOIHCGIFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_EFIOIHCGIFN_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_ALNPHNFEABH_OFFSET))(this);
	}

	::DAHOOIOFDEE KOIAOFFPOKI()
	{
		return ((::DAHOOIOFDEE(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGNJHCLIIC_KOIAOFFPOKI_OFFSET))(this);
	}
};
