#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;
class HDEAOMLFJEA;
class LGPNIKLLHPO;
class PIGHPIFFOPK;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHAMEICCLKE_BAILCODNOPJ_OFFSET UNITYSDK_OFFSET(0x20582F90)
#define DHAMEICCLKE_FELGKCCILFD_OFFSET UNITYSDK_OFFSET(0x20582CB0)
#define DHAMEICCLKE_GBHNABNEMLN_OFFSET UNITYSDK_OFFSET(0x20582980)
#define DHAMEICCLKE_GPKEJKIEIPI_OFFSET UNITYSDK_OFFSET(0x20582E70)
#define DHAMEICCLKE_INEKOCDCEHA_OFFSET UNITYSDK_OFFSET(0x20582A70)
#define DHAMEICCLKE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20582EF0)
#define DHAMEICCLKE__CTOR_OFFSET UNITYSDK_OFFSET(0x205828D0)

inline static constexpr unsigned int DHAMEICCLKE_TypeDefinitionIndex = 29850;

class DHAMEICCLKE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* EDJFGMBPHPO; // 0x10
	::PIGHPIFFOPK* GDKDFNHPDNH; // 0x18
	::System::Collections::Generic::List_1<::LGPNIKLLHPO*>* JFKBOOCMMJL; // 0x20
	::PIGHPIFFOPK* FJNDIECFKDP; // 0x28
	::System::UInt64 CHGBNAHJKOH; // 0x30
	::System::UInt64 EGOBKPILJOF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAMEICCLKE__CTOR_OFFSET))(this);
	}

	::System::Void GBHNABNEMLN(::EGIGINPJPDE* BPCOEFHKJDL, ::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAMEICCLKE_GBHNABNEMLN_OFFSET))(this, BPCOEFHKJDL, JAKPMONBELA);
	}

	::System::Void INEKOCDCEHA(::EGIGINPJPDE* BPCOEFHKJDL, ::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAMEICCLKE_INEKOCDCEHA_OFFSET))(this, BPCOEFHKJDL, JAKPMONBELA);
	}

	::System::Void FELGKCCILFD(::EGIGINPJPDE* BPCOEFHKJDL, ::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAMEICCLKE_FELGKCCILFD_OFFSET))(this, BPCOEFHKJDL, JAKPMONBELA);
	}

	::System::Void GPKEJKIEIPI(::EGIGINPJPDE* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAMEICCLKE_GPKEJKIEIPI_OFFSET))(this, BPCOEFHKJDL, HJCGMCBJIIM, JAKPMONBELA);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAMEICCLKE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BAILCODNOPJ(::HDEAOMLFJEA* GKLLGGAELNG, ::System::Collections::Generic::HashSet_1<::System::Int32>* EOPEFGHHIHP, ::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::HDEAOMLFJEA*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAMEICCLKE_BAILCODNOPJ_OFFSET))(this, GKLLGGAELNG, EOPEFGHHIHP, JAKPMONBELA);
	}
};
