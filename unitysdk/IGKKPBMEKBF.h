#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGKKPBMEKBF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1167EAF0)
#define IGKKPBMEKBF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1167E850)
#define IGKKPBMEKBF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1167EA70)
#define IGKKPBMEKBF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1167E690)
#define IGKKPBMEKBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1167E8A0)
#define IGKKPBMEKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1167E920)

inline static constexpr unsigned int IGKKPBMEKBF_TypeDefinitionIndex = 92920;

class IGKKPBMEKBF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD5; // 0x0
	::System::Collections::Generic::HashSet_1<::System::Int32>* HCINMGFEECF; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* IEHMJDDDPCE; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* MHFAPIHABKN; // 0x58
	::System::Collections::Generic::HashSet_1<::System::Int32>* OCABDCFPDCB; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* PPKJIPHJKOK; // 0x68
	::System::Collections::Generic::List_1<::System::Int32>* DNGECOBMPDK; // 0x70
	::System::Boolean LPEMFINLJAB; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGKKPBMEKBF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKPBMEKBF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_GETCLASSID_OFFSET))(this);
	}

	static ::IGKKPBMEKBF* GNKOMIEMKDG()
	{
		return ((::IGKKPBMEKBF*(*)())((::PBYTE)hIl2Cpp + IGKKPBMEKBF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_DIOHMLKHOHL_OFFSET))(this);
	}
};
