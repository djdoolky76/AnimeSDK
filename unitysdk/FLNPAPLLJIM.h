#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class ABGPKBHLJGO;
class NLKNPILIMMJ;
class OAPAHMOPICC;
class OKPCOAFFANP;

#define FLNPAPLLJIM_BAMEFCNMBBI_OFFSET UNITYSDK_OFFSET(0x1BFCEE00)
#define FLNPAPLLJIM_CCDIHAPMHMC_OFFSET UNITYSDK_OFFSET(0x1BFCECE0)
#define FLNPAPLLJIM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1BFCE980)
#define FLNPAPLLJIM_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1BFCEA10)
#define FLNPAPLLJIM_MPFDMGMAJNF_OFFSET UNITYSDK_OFFSET(0x1BFCEAA0)
#define FLNPAPLLJIM_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1BFCE8F0)
#define FLNPAPLLJIM_ONSTART_OFFSET UNITYSDK_OFFSET(0x1BFCE890)
#define FLNPAPLLJIM_PDACIBMKBII_OFFSET UNITYSDK_OFFSET(0x1BFCEBC0)
#define FLNPAPLLJIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE960)
#define FLNPAPLLJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE950)

inline static constexpr unsigned int FLNPAPLLJIM_TypeDefinitionIndex = 61053;

class FLNPAPLLJIM : public ::MNAGDKLJNFF
{
public:
	static ::System::Single* StaticGet_KDIECAPMMGG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FLNPAPLLJIM_TypeDefinitionIndex)->GetStaticField(0x15B50);
	}
	static ::System::Single* StaticGet_KGAPJNKEJKN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FLNPAPLLJIM_TypeDefinitionIndex)->GetStaticField(0x15B54);
	}
	static ::System::Single* StaticGet_HLBPAHFFIOC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FLNPAPLLJIM_TypeDefinitionIndex)->GetStaticField(0x15B58);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNPAPLLJIM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLNPAPLLJIM__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_MHJLNELDCEP_OFFSET))(this);
	}

	::NLKNPILIMMJ* MPFDMGMAJNF(::System::Int32 JIHDGCFLHGI)
	{
		return ((::NLKNPILIMMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_MPFDMGMAJNF_OFFSET))(this, JIHDGCFLHGI);
	}

	::ABGPKBHLJGO* PDACIBMKBII(::System::Int32 OPDJHFNNFNF)
	{
		return ((::ABGPKBHLJGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_PDACIBMKBII_OFFSET))(this, OPDJHFNNFNF);
	}

	::OAPAHMOPICC* CCDIHAPMHMC(::System::Int32 OFEBGLINCPL)
	{
		return ((::OAPAHMOPICC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_CCDIHAPMHMC_OFFSET))(this, OFEBGLINCPL);
	}

	::OKPCOAFFANP* BAMEFCNMBBI(::System::Int32 JIHDGCFLHGI)
	{
		return ((::OKPCOAFFANP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLNPAPLLJIM_BAMEFCNMBBI_OFFSET))(this, JIHDGCFLHGI);
	}
};
