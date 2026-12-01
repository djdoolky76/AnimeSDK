#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class ALLBJJHGHED;
class BANKOAPMNDI;
class CGNNJDBBBCP;
class DGNDGKFOCKJ;
class EPELELPJCNO;
class FOEKBLKCKJO;
class GANPGNHHPOD;
class HJGNAFEJPCP;
class HKCCKPEICGM;
class JJHBKAJCIBD;
class KIDJDMLCELD;
class MIHIOKHDPBE;
class MLOGLKNAEEL;
class NENPBKAEJMG;
class ODPEPLFCIDC;
class OEBEPLCCEKF;

#define DJFMGOPAJBO_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x16FAE850)
#define DJFMGOPAJBO_FNIGNGPINDG_OFFSET UNITYSDK_OFFSET(0x16FB0920)
#define DJFMGOPAJBO_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x16FB0940)
#define DJFMGOPAJBO_KIIKNHPHCFP_OFFSET UNITYSDK_OFFSET(0x16FB09F0)
#define DJFMGOPAJBO_LMKINNKKFBF_OFFSET UNITYSDK_OFFSET(0x16FB08A0)
#define DJFMGOPAJBO_OCAANADKGLG_OFFSET UNITYSDK_OFFSET(0x16FB09D0)
#define DJFMGOPAJBO_PKBDGEEBELK_OFFSET UNITYSDK_OFFSET(0x16FB0DF0)
#define DJFMGOPAJBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FB0880)
#define DJFMGOPAJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16FAE670)

inline static constexpr unsigned int DJFMGOPAJBO_TypeDefinitionIndex = 61465;

class DJFMGOPAJBO : public ::AIOBGBOINMH
{
public:
	static ::MoleMole::InputActionEvent* StaticGet_JHBNFJIPPNM()
	{
		return (::MoleMole::InputActionEvent*)Il2CppClass::FromTypeDefinitionIndex(DJFMGOPAJBO_TypeDefinitionIndex)->GetStaticField(0x13240);
	}
	static ::MoleMole::InputActionEvent* StaticGet_MGCAPCNOKNM()
	{
		return (::MoleMole::InputActionEvent*)Il2CppClass::FromTypeDefinitionIndex(DJFMGOPAJBO_TypeDefinitionIndex)->GetStaticField(0x1324C);
	}
	::MIHIOKHDPBE* JAMOHLMOPFB; // 0x50
	::DGNDGKFOCKJ* MAFIPJJFOEF; // 0x58
	::GANPGNHHPOD* MPBLPPBDKEJ; // 0x60
	::MLOGLKNAEEL* JGEKGGJINLL; // 0x68
	::JJHBKAJCIBD* FNBKBDOFHON; // 0x70
	::KIDJDMLCELD* NLDCBJDGACA; // 0x78
	::NENPBKAEJMG* PBOLGCFFHPJ; // 0x80
	::CGNNJDBBBCP* IBFAPFGHHPE; // 0x88
	::BANKOAPMNDI* KMKPIOFAOFB; // 0x90
	::ODPEPLFCIDC* MCINGNPCKKD; // 0x98
	::FOEKBLKCKJO* CBDOCPCIKGB; // 0xA0
	::OEBEPLCCEKF* EAFAHMEKCKK; // 0xA8
	::EPELELPJCNO* JFHEICIHPPE; // 0xB0
	::HKCCKPEICGM* PMLDGBJDMHO; // 0xB8
	::HJGNAFEJPCP* OOBCPEBBJGN; // 0xC0

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + DJFMGOPAJBO__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJFMGOPAJBO__CCTOR_OFFSET))();
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void LMKINNKKFBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_LMKINNKKFBF_OFFSET))(this);
	}

	::System::Void FNIGNGPINDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_FNIGNGPINDG_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_HFCNJDJPENO_OFFSET))(this);
	}

	::System::Void OCAANADKGLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_OCAANADKGLG_OFFSET))(this);
	}

	::System::Void KIIKNHPHCFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_KIIKNHPHCFP_OFFSET))(this);
	}

	::System::Void PKBDGEEBELK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFMGOPAJBO_PKBDGEEBELK_OFFSET))(this);
	}
};
