#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define LIJNBEFCEOB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x183D30C0)
#define LIJNBEFCEOB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x183D2FE0)
#define LIJNBEFCEOB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x183D3150)
#define LIJNBEFCEOB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x183D2F90)
#define LIJNBEFCEOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x183D3030)
#define LIJNBEFCEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x183D30B0)

inline static constexpr unsigned int LIJNBEFCEOB_TypeDefinitionIndex = 60512;

class LIJNBEFCEOB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x4; // 0x0
	::System::UInt32 FHMIGENEPIO; // 0x48
	::System::UInt32 LJLOABMKOGM; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIJNBEFCEOB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJNBEFCEOB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJNBEFCEOB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJNBEFCEOB_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJNBEFCEOB_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LIJNBEFCEOB* GNKOMIEMKDG()
	{
		return ((::LIJNBEFCEOB*(*)())((::PBYTE)hIl2Cpp + LIJNBEFCEOB_GNKOMIEMKDG_OFFSET))();
	}
};
