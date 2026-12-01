#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KPFDCOIOIKP_FCJALLCBFEM.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class MMOPEGONCLP;

#define KPFDCOIOIKP_ACOOLMDJNBM_OFFSET UNITYSDK_OFFSET(0x180B3FC0)
#define KPFDCOIOIKP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x180B3920)
#define KPFDCOIOIKP_EKJFMIPOLHM_OFFSET UNITYSDK_OFFSET(0x180B3C30)
#define KPFDCOIOIKP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x180B37C0)
#define KPFDCOIOIKP_GMLHKMAJNOP_OFFSET UNITYSDK_OFFSET(0x180B39B0)
#define KPFDCOIOIKP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x180B38A0)
#define KPFDCOIOIKP_LIMGKIBAGBL_OFFSET UNITYSDK_OFFSET(0x180B3BE0)
#define KPFDCOIOIKP_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x180B41A0)
#define KPFDCOIOIKP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x180B3760)
#define KPFDCOIOIKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x180B3810)
#define KPFDCOIOIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x180B3890)

inline static constexpr unsigned int KPFDCOIOIKP_TypeDefinitionIndex = 42446;

class KPFDCOIOIKP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xDC; // 0x0
	::KPFDCOIOIKP_FCJALLCBFEM KKJKNPPGPHI; // 0x48
	::Foundation::ViewObject::ViewObjectHandle DAOLNAAEFDL; // 0x60
	::System::Boolean HJOBKBJPLLK; // 0x70
	::System::Byte _padding0[0x3];
	::System::Single HBIACFHNFNJ; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPFDCOIOIKP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_GETCLASSID_OFFSET))(this);
	}

	static ::KPFDCOIOIKP* GNKOMIEMKDG()
	{
		return ((::KPFDCOIOIKP*(*)())((::PBYTE)hIl2Cpp + KPFDCOIOIKP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void GMLHKMAJNOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_GMLHKMAJNOP_OFFSET))(this);
	}

	::System::Void LIMGKIBAGBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_LIMGKIBAGBL_OFFSET))(this);
	}

	::System::Void EKJFMIPOLHM(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_EKJFMIPOLHM_OFFSET))(this, BKPCDAMPGJF);
	}

	::MMOPEGONCLP* ACOOLMDJNBM()
	{
		return ((::MMOPEGONCLP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_ACOOLMDJNBM_OFFSET))(this);
	}

	::KPFDCOIOIKP* OJJJGFLLELB(::Foundation::ViewObject::ViewObjectHandle EMAMGBCPLAM)
	{
		return ((::KPFDCOIOIKP*(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_OJJJGFLLELB_OFFSET))(this, EMAMGBCPLAM);
	}
};
