#pragma once
#include "unitysdk/unitysdk.h"

class PPHFLDELMPF;
namespace System { class Action; }
namespace System { class String; }

#define BIBOBLMKNLG_AJCPFIMAPGI_OFFSET UNITYSDK_OFFSET(0x16769D80)
#define BIBOBLMKNLG_CAPJGKGNFLD_OFFSET UNITYSDK_OFFSET(0x1676A280)
#define BIBOBLMKNLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16769F70)
#define BIBOBLMKNLG_DPBGDHGNLIL_OFFSET UNITYSDK_OFFSET(0x1676AB70)
#define BIBOBLMKNLG_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x16769FC0)
#define BIBOBLMKNLG_ECNKALDMCMI_OFFSET UNITYSDK_OFFSET(0x16769B00)
#define BIBOBLMKNLG_FHPBABOLLBL_OFFSET UNITYSDK_OFFSET(0x16768E60)
#define BIBOBLMKNLG_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x16768F30)
#define BIBOBLMKNLG_GGGMFKMDPPM_OFFSET UNITYSDK_OFFSET(0x1676AB20)
#define BIBOBLMKNLG_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x16769C40)
#define BIBOBLMKNLG_IGDLJHBNEJH_OFFSET UNITYSDK_OFFSET(0x1676A140)
#define BIBOBLMKNLG_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16769280)
#define BIBOBLMKNLG_KFKBPDDOHPJ_OFFSET UNITYSDK_OFFSET(0x1676A0E0)
#define BIBOBLMKNLG_LKILAGKEKLB_OFFSET UNITYSDK_OFFSET(0x1676A270)
#define BIBOBLMKNLG_LODKBBAIJMH_OFFSET UNITYSDK_OFFSET(0x1676A220)
#define BIBOBLMKNLG_MPAMBGMFCBA_OFFSET UNITYSDK_OFFSET(0x1676A0F0)
#define BIBOBLMKNLG_ONCREATE_OFFSET UNITYSDK_OFFSET(0x16768E10)
#define BIBOBLMKNLG_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x16769920)
#define BIBOBLMKNLG_UPDATE_OFFSET UNITYSDK_OFFSET(0x16769520)
#define BIBOBLMKNLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16768DF0)

inline static constexpr unsigned int BIBOBLMKNLG_TypeDefinitionIndex = 51420;

class BIBOBLMKNLG
{
public:
	::PPHFLDELMPF* _OFEHHHGNFHH_k__BackingField; // 0x10
	::System::Boolean HGNGHBCAOFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ECNKALDMCMI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_ECNKALDMCMI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HCDCMBKDLNE(::System::Single AKCCIDNABEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_HCDCMBKDLNE_OFFSET))(this, AKCCIDNABEL);
	}

	::System::Void AJCPFIMAPGI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_AJCPFIMAPGI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_DISPOSE_OFFSET))(this);
	}

	::PPHFLDELMPF* KFKBPDDOHPJ()
	{
		return ((::PPHFLDELMPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_KFKBPDDOHPJ_OFFSET))(this);
	}

	::System::Void MPAMBGMFCBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_MPAMBGMFCBA_OFFSET))(this);
	}

	static ::System::Void IGDLJHBNEJH(::System::Action* EEGJLNBJNBI, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_IGDLJHBNEJH_OFFSET))(EEGJLNBJNBI, GDNBCIDDGGF);
	}

	::System::Void LODKBBAIJMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_LODKBBAIJMH_OFFSET))(this);
	}

	::System::Void LKILAGKEKLB(::PPHFLDELMPF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PPHFLDELMPF*))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_LKILAGKEKLB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void FHPBABOLLBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_FHPBABOLLBL_OFFSET))(this);
	}

	::System::Void GGGMFKMDPPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_GGGMFKMDPPM_OFFSET))(this);
	}

	::System::Void DPBGDHGNLIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_DPBGDHGNLIL_OFFSET))(this);
	}

	::System::Void CAPJGKGNFLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBOBLMKNLG_CAPJGKGNFLD_OFFSET))(this);
	}
};
