#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/GOEMGCJOKDD.h"

class AEHJHECAEKN;
class DBKPJPJLLFG;
class DMCJKAJBMIC;
class EPLFHKBHCOB;
class IKJFEDKBGOI;
class OJPEFLEHDJI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define DBMEEKGNPKG_CHOEHPLHCDD_OFFSET UNITYSDK_OFFSET(0x10429AA0)
#define DBMEEKGNPKG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x10429FC0)
#define DBMEEKGNPKG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x10429670)
#define DBMEEKGNPKG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1042A1F0)
#define DBMEEKGNPKG_ICDIGKOLGNF_OFFSET UNITYSDK_OFFSET(0x104298C0)
#define DBMEEKGNPKG_KHABDLFFJMH_OFFSET UNITYSDK_OFFSET(0x104299B0)
#define DBMEEKGNPKG_MNLNEIEICEJ_OFFSET UNITYSDK_OFFSET(0x10429D30)
#define DBMEEKGNPKG_NMNCLGBMPOK_OFFSET UNITYSDK_OFFSET(0x104294B0)
#define DBMEEKGNPKG_NODMHEFOFDL_OFFSET UNITYSDK_OFFSET(0x10429F30)
#define DBMEEKGNPKG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x10429170)
#define DBMEEKGNPKG_PNAMHOPGLPP_OFFSET UNITYSDK_OFFSET(0x1042A050)
#define DBMEEKGNPKG_PPDHJBJJHIM_OFFSET UNITYSDK_OFFSET(0x10429C40)
#define DBMEEKGNPKG__CCTOR_OFFSET UNITYSDK_OFFSET(0x104296C0)
#define DBMEEKGNPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x10429740)

inline static constexpr unsigned int DBMEEKGNPKG_TypeDefinitionIndex = 53187;

class DBMEEKGNPKG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8C; // 0x0
	::EPLFHKBHCOB* DJNGLKCGJJA; // 0x48
	::IKJFEDKBGOI* HKDNIENEHLK; // 0x50
	::DBKPJPJLLFG* OKELDPOAKKD; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::AEHJHECAEKN*>* AEHKNHFFKMG; // 0x60
	::DMCJKAJBMIC* DFODBPJCNLA; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::OJPEFLEHDJI*>* MBDPPFDBILP; // 0x70
	::System::Collections::Generic::Queue_1<::GOEMGCJOKDD>* PCCPIOPGPEN; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBMEEKGNPKG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean ICDIGKOLGNF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_ICDIGKOLGNF_OFFSET))(this);
	}

	::OJPEFLEHDJI* KHABDLFFJMH(::System::Int64 BKCCODDJKAL)
	{
		return ((::OJPEFLEHDJI*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_KHABDLFFJMH_OFFSET))(this, BKCCODDJKAL);
	}

	::AEHJHECAEKN* CHOEHPLHCDD()
	{
		return ((::AEHJHECAEKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_CHOEHPLHCDD_OFFSET))(this);
	}

	::System::Boolean MNLNEIEICEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_MNLNEIEICEJ_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void NMNCLGBMPOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_NMNCLGBMPOK_OFFSET))(this);
	}

	::OJPEFLEHDJI* PNAMHOPGLPP()
	{
		return ((::OJPEFLEHDJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_PNAMHOPGLPP_OFFSET))(this);
	}

	::EPLFHKBHCOB* NODMHEFOFDL()
	{
		return ((::EPLFHKBHCOB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_NODMHEFOFDL_OFFSET))(this);
	}

	static ::DBMEEKGNPKG* GNKOMIEMKDG()
	{
		return ((::DBMEEKGNPKG*(*)())((::PBYTE)hIl2Cpp + DBMEEKGNPKG_GNKOMIEMKDG_OFFSET))();
	}

	::AEHJHECAEKN* PPDHJBJJHIM(::System::Int64 BKCCODDJKAL)
	{
		return ((::AEHJHECAEKN*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DBMEEKGNPKG_PPDHJBJJHIM_OFFSET))(this, BKCCODDJKAL);
	}
};
