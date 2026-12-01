#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AKEJAAGEKCO.h"
#include "unitysdk/FLOCOGIGJNI_BFJHHOPIGBJ.h"
#include "unitysdk/NIEBJLJLKGK.h"

class EHMOLELDABJ;
class FKMNMEMACEC;
class GPKLHHPIALG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGOAHHGKCEJ_BIDICABHDHF_OFFSET UNITYSDK_OFFSET(0x16901330)
#define LGOAHHGKCEJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16901450)
#define LGOAHHGKCEJ_ECAKDNGLBJG_OFFSET UNITYSDK_OFFSET(0x16901930)
#define LGOAHHGKCEJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16900EC0)
#define LGOAHHGKCEJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x169010F0)
#define LGOAHHGKCEJ_HPMOBKJCNNO_OFFSET UNITYSDK_OFFSET(0x169018D0)
#define LGOAHHGKCEJ_IEEFPCABLNN_OFFSET UNITYSDK_OFFSET(0x16901250)
#define LGOAHHGKCEJ_IFKABJFHHLN_OFFSET UNITYSDK_OFFSET(0x16901080)
#define LGOAHHGKCEJ_KJAOCJBBCCF_OFFSET UNITYSDK_OFFSET(0x169014E0)
#define LGOAHHGKCEJ_LNGJGFIANIM_OFFSET UNITYSDK_OFFSET(0x169015D0)
#define LGOAHHGKCEJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16900DF0)
#define LGOAHHGKCEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16900F10)
#define LGOAHHGKCEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16900F90)

inline static constexpr unsigned int LGOAHHGKCEJ_TypeDefinitionIndex = 54558;

class LGOAHHGKCEJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD8; // 0x0
	::FKMNMEMACEC* DFNLGCBFLJN; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* PCNBMPIMHDJ; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AKEJAAGEKCO>* HBCBMJMFOFH; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EJDDBHBDDNF; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGOAHHGKCEJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void IFKABJFHHLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_IFKABJFHHLN_OFFSET))(this);
	}

	static ::LGOAHHGKCEJ* GNKOMIEMKDG()
	{
		return ((::LGOAHHGKCEJ*(*)())((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void IEEFPCABLNN(::System::Int32 JALFLNMHHHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_IEEFPCABLNN_OFFSET))(this, JALFLNMHHHM);
	}

	::System::UInt32 BIDICABHDHF(::System::Int32 JALFLNMHHHM, ::GPKLHHPIALG* LOMJPPDODCO, ::NIEBJLJLKGK IBCFHHIGMCB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::GPKLHHPIALG*, ::NIEBJLJLKGK))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_BIDICABHDHF_OFFSET))(this, JALFLNMHHHM, LOMJPPDODCO, IBCFHHIGMCB);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KJAOCJBBCCF(::System::Int32 JALFLNMHHHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_KJAOCJBBCCF_OFFSET))(this, JALFLNMHHHM);
	}

	::System::Boolean LNGJGFIANIM(::FLOCOGIGJNI_BFJHHOPIGBJ LHBGNPCKGII, ::System::Collections::Generic::List_1<::EHMOLELDABJ*>*& GJPOKOOLALG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FLOCOGIGJNI_BFJHHOPIGBJ, ::System::Collections::Generic::List_1<::EHMOLELDABJ*>*&))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_LNGJGFIANIM_OFFSET))(this, LHBGNPCKGII, GJPOKOOLALG);
	}

	::System::Boolean HPMOBKJCNNO(::System::UInt32 IIMNKINPPME)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_HPMOBKJCNNO_OFFSET))(this, IIMNKINPPME);
	}

	::System::Collections::Generic::IEnumerable_1<::AKEJAAGEKCO>* ECAKDNGLBJG()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::AKEJAAGEKCO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOAHHGKCEJ_ECAKDNGLBJG_OFFSET))(this);
	}
};
