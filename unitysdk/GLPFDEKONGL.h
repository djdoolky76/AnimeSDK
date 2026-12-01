#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define GLPFDEKONGL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17542740)
#define GLPFDEKONGL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17542610)
#define GLPFDEKONGL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x175427D0)
#define GLPFDEKONGL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x175425C0)
#define GLPFDEKONGL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x175426F0)
#define GLPFDEKONGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17542660)
#define GLPFDEKONGL__CTOR_OFFSET UNITYSDK_OFFSET(0x175426E0)

inline static constexpr unsigned int GLPFDEKONGL_TypeDefinitionIndex = 42499;

class GLPFDEKONGL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC2; // 0x0
	::System::Int32 IFPGHOIECEL; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLPFDEKONGL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFDEKONGL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFDEKONGL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFDEKONGL_GETCLASSID_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 LGBFCEEHNHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPFDEKONGL_PJPMNEMEHCJ_OFFSET))(this, LGBFCEEHNHB);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFDEKONGL_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::GLPFDEKONGL* GNKOMIEMKDG()
	{
		return ((::GLPFDEKONGL*(*)())((::PBYTE)hIl2Cpp + GLPFDEKONGL_GNKOMIEMKDG_OFFSET))();
	}
};
