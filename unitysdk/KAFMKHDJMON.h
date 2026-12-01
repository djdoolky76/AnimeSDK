#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKJMKNLHEDN.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/FlexBuffers/FlxVector.h"

namespace System { class String; }

#define KAFMKHDJMON_HBMFNKDFBFD_OFFSET UNITYSDK_OFFSET(0x1456FA20)
#define KAFMKHDJMON_HGBJONGANPI_OFFSET UNITYSDK_OFFSET(0x1456FAC0)
#define KAFMKHDJMON_IPONFOMJFJP_OFFSET UNITYSDK_OFFSET(0x1456FAF0)
#define KAFMKHDJMON_KJFGJAJIPML_OFFSET UNITYSDK_OFFSET(0x1456FAE0)
#define KAFMKHDJMON_MFNNDELDPIH_OFFSET UNITYSDK_OFFSET(0x1456FAD0)
#define KAFMKHDJMON_OEICBILKBLH_OFFSET UNITYSDK_OFFSET(0x1456FB00)
#define KAFMKHDJMON_OKICFNBADMP_OFFSET UNITYSDK_OFFSET(0x1456FBA0)
#define KAFMKHDJMON_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x1456FA30)
#define KAFMKHDJMON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1456F9F0)
#define KAFMKHDJMON__CTOR_OFFSET UNITYSDK_OFFSET(0x1456F9E0)

inline static constexpr unsigned int KAFMKHDJMON_TypeDefinitionIndex = 16159;

class KAFMKHDJMON : public ::EKJMKNLHEDN
{
public:
	::FlexBuffers::FlxValue IFIKPNLOIMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KAFMKHDJMON__CTOR_1_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void HBMFNKDFBFD(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KAFMKHDJMON_HBMFNKDFBFD_OFFSET))(this, HJONGEBNAHE);
	}

	::EKJMKNLHEDN* PNHFJMLBKGM(::System::String* GJAIDBBKNBF)
	{
		return ((::EKJMKNLHEDN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAFMKHDJMON_PNHFJMLBKGM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* HGBJONGANPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON_HGBJONGANPI_OFFSET))(this);
	}

	::System::Double MFNNDELDPIH()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON_MFNNDELDPIH_OFFSET))(this);
	}

	::System::Int32 KJFGJAJIPML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON_KJFGJAJIPML_OFFSET))(this);
	}

	::System::Boolean IPONFOMJFJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON_IPONFOMJFJP_OFFSET))(this);
	}

	::System::Boolean OEICBILKBLH(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAFMKHDJMON_OEICBILKBLH_OFFSET))(this, GJAIDBBKNBF);
	}

	::FlexBuffers::FlxVector OKICFNBADMP()
	{
		return ((::FlexBuffers::FlxVector(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFMKHDJMON_OKICFNBADMP_OFFSET))(this);
	}
};
