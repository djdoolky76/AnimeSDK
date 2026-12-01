#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/BNJADNCPMFD.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class BFIDCOBINMN_CHLCDFCLOLP;
class BFIDCOBINMN_CMHBMDFJJLC;
class BFIDCOBINMN_JOEGNIMHLGP;
class BFIDCOBINMN_KLCNIJKECOJ;
class BFIDCOBINMN_LDAGDGKGDAP;
class KDIBFFEFIHL;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class Object; }
namespace System { class String; }

#define BFIDCOBINMN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1996AF50)
#define BFIDCOBINMN_GKPEDEKHEEG_OFFSET UNITYSDK_OFFSET(0x1996BCB0)
#define BFIDCOBINMN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1996B100)
#define BFIDCOBINMN_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x1996B1D0)
#define BFIDCOBINMN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1996AEB0)
#define BFIDCOBINMN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1996B070)
#define BFIDCOBINMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1996AE20)

inline static constexpr unsigned int BFIDCOBINMN_TypeDefinitionIndex = 69518;

class BFIDCOBINMN
{
public:
	static ::BFIDCOBINMN_LDAGDGKGDAP** StaticGet_NGJGOLLBEBB()
	{
		return (::BFIDCOBINMN_LDAGDGKGDAP**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN_TypeDefinitionIndex)->GetStaticField(0x55610);
	}
	static ::BFIDCOBINMN_CMHBMDFJJLC** StaticGet_HJLBFLHFDIK()
	{
		return (::BFIDCOBINMN_CMHBMDFJJLC**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN_TypeDefinitionIndex)->GetStaticField(0x55618);
	}
	static ::BFIDCOBINMN_CHLCDFCLOLP** StaticGet_PLJFEKBJIGE()
	{
		return (::BFIDCOBINMN_CHLCDFCLOLP**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN_TypeDefinitionIndex)->GetStaticField(0x55620);
	}
	static ::BFIDCOBINMN_JOEGNIMHLGP** StaticGet_NDPONEBEAID()
	{
		return (::BFIDCOBINMN_JOEGNIMHLGP**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN_TypeDefinitionIndex)->GetStaticField(0x55628);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFIDCOBINMN__CCTOR_OFFSET))();
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BFIDCOBINMN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BFIDCOBINMN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::BFIDCOBINMN_KLCNIJKECOJ* PNIPACBKADC(::KDIBFFEFIHL* HBJOMBHDEDL)
	{
		return ((::BFIDCOBINMN_KLCNIJKECOJ*(*)(::KDIBFFEFIHL*))((::PBYTE)hIl2Cpp + BFIDCOBINMN_PNIPACBKADC_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::String* GKPEDEKHEEG(::BFIDCOBINMN_KLCNIJKECOJ* JILFPHGIFJN, ::BNJADNCPMFD PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::BFIDCOBINMN_KLCNIJKECOJ*, ::BNJADNCPMFD))((::PBYTE)hIl2Cpp + BFIDCOBINMN_GKPEDEKHEEG_OFFSET))(JILFPHGIFJN, PNMFOKAHPHG);
	}
};
