#pragma once
#include "unitysdk/unitysdk.h"

class AGBPICKANMK;
namespace System { class String; }

#define FNPGHDIMGDA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1406A430)
#define FNPGHDIMGDA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1406A290)
#define FNPGHDIMGDA_GMAGGFNGLAG_OFFSET UNITYSDK_OFFSET(0x1406A420)
#define FNPGHDIMGDA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1406A4D0)
#define FNPGHDIMGDA_GOFCCMEJDJM_OFFSET UNITYSDK_OFFSET(0x1406A3B0)
#define FNPGHDIMGDA_IAANDOPOHHN_OFFSET UNITYSDK_OFFSET(0x1406A6A0)
#define FNPGHDIMGDA_JPDAAJEIFOD_OFFSET UNITYSDK_OFFSET(0x1406A550)
#define FNPGHDIMGDA_ODJACKJGMNI_OFFSET UNITYSDK_OFFSET(0x1406A4C0)
#define FNPGHDIMGDA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1406A360)
#define FNPGHDIMGDA_ONGIDNOFBEE_OFFSET UNITYSDK_OFFSET(0x1406A5F0)
#define FNPGHDIMGDA_PNJKHMOFGOB_OFFSET UNITYSDK_OFFSET(0x1406A600)
#define FNPGHDIMGDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1406A2E0)
#define FNPGHDIMGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1406A410)

inline static constexpr unsigned int FNPGHDIMGDA_TypeDefinitionIndex = 58121;

class FNPGHDIMGDA
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23E; // 0x0
	::AGBPICKANMK* NPIPPOFFOLI; // 0x58
	::System::String* BLIIKNHKIIO; // 0x60
	::System::Boolean PFPKIDIJKNE; // 0x68
	::System::Boolean CHJNPDCPIOP; // 0x69
	::System::Boolean DGBOPOFCIJI; // 0x6A

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNPGHDIMGDA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_ONCLEAN_OFFSET))(this);
	}

	::System::Boolean GOFCCMEJDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_GOFCCMEJDJM_OFFSET))(this);
	}

	::System::Boolean GMAGGFNGLAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_GMAGGFNGLAG_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean ODJACKJGMNI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_ODJACKJGMNI_OFFSET))(this);
	}

	static ::FNPGHDIMGDA* GNKOMIEMKDG()
	{
		return ((::FNPGHDIMGDA*(*)())((::PBYTE)hIl2Cpp + FNPGHDIMGDA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JPDAAJEIFOD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_JPDAAJEIFOD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ONGIDNOFBEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_ONGIDNOFBEE_OFFSET))(this);
	}

	::System::Void PNJKHMOFGOB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_PNJKHMOFGOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IAANDOPOHHN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPGHDIMGDA_IAANDOPOHHN_OFFSET))(this, HNKPIJBBEMN);
	}
};
