#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class DFLGFJKMJCF;

#define HKFFOCGONEO_AFGBPENBAFA_OFFSET UNITYSDK_OFFSET(0x18C20110)
#define HKFFOCGONEO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18C1FFA0)
#define HKFFOCGONEO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18C1FEC0)
#define HKFFOCGONEO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18C20040)
#define HKFFOCGONEO_HLIJBJMKGJP_OFFSET UNITYSDK_OFFSET(0x18C200C0)
#define HKFFOCGONEO_LHOMKODLDLJ_OFFSET UNITYSDK_OFFSET(0x18C20030)
#define HKFFOCGONEO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18C1FC50)
#define HKFFOCGONEO_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x18C1FCB0)
#define HKFFOCGONEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C1FF10)
#define HKFFOCGONEO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1FF90)

inline static constexpr unsigned int HKFFOCGONEO_TypeDefinitionIndex = 96550;

class HKFFOCGONEO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x42; // 0x0
	::DFLGFJKMJCF* PPHHPADKIMP; // 0x48
	::System::Boolean IDJPOAHMIMP; // 0x50
	::System::Byte _padding0[0x3];
	::System::Int32 JIIJKBNEGON; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKFFOCGONEO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_ONCLEAN_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_PGGGGBCKIEH_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean LHOMKODLDLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_LHOMKODLDLJ_OFFSET))(this);
	}

	static ::HKFFOCGONEO* GNKOMIEMKDG()
	{
		return ((::HKFFOCGONEO*(*)())((::PBYTE)hIl2Cpp + HKFFOCGONEO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HLIJBJMKGJP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKFFOCGONEO_HLIJBJMKGJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AFGBPENBAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFFOCGONEO_AFGBPENBAFA_OFFSET))(this);
	}
};
