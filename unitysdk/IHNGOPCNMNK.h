#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define IHNGOPCNMNK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x166CB5D0)
#define IHNGOPCNMNK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x166CB470)
#define IHNGOPCNMNK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x166CB550)
#define IHNGOPCNMNK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x166CB430)
#define IHNGOPCNMNK__CCTOR_OFFSET UNITYSDK_OFFSET(0x166CB4C0)
#define IHNGOPCNMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x166CB540)

inline static constexpr unsigned int IHNGOPCNMNK_TypeDefinitionIndex = 65205;

class IHNGOPCNMNK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x30; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHNGOPCNMNK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGOPCNMNK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGOPCNMNK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGOPCNMNK_GETCLASSID_OFFSET))(this);
	}

	static ::IHNGOPCNMNK* GNKOMIEMKDG()
	{
		return ((::IHNGOPCNMNK*(*)())((::PBYTE)hIl2Cpp + IHNGOPCNMNK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGOPCNMNK_DIOHMLKHOHL_OFFSET))(this);
	}
};
