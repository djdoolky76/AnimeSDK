#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLKIFIEMMBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAJFPIMKGDN_GKBHHKKAMCO_OFFSET UNITYSDK_OFFSET(0x13B7EDB0)
#define GAJFPIMKGDN_JHEMODJAFHH_OFFSET UNITYSDK_OFFSET(0x13B7F180)
#define GAJFPIMKGDN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13B7E9D0)
#define GAJFPIMKGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x13B7E760)

inline static constexpr unsigned int GAJFPIMKGDN_TypeDefinitionIndex = 52276;

class GAJFPIMKGDN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* LANDHCDHBGM; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* FCBBBIOIBMB; // 0x18
	::System::String* FNODBKDGOLP; // 0x20
	::System::Int32 KGCBFOBLDGO; // 0x28
	::System::Int32 PFLLFLDMAMO; // 0x2C
	::System::UInt32 LGKDABNIGNK; // 0x30
	::System::UInt32 CJDHHKACOIJ; // 0x34
	::System::Int32 PODBINHJFAG; // 0x38

	::System::Void _ctor(::System::Int32 MHPEJGILCCO, ::System::Int32 IGDADEKCFMG, ::System::Collections::Generic::HashSet_1<::System::UInt32>* FJDPNODDLJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GAJFPIMKGDN__CTOR_OFFSET))(this, MHPEJGILCCO, IGDADEKCFMG, FJDPNODDLJK);
	}

	::System::Void _ctor_1(::PLKIFIEMMBN* PHNNLGPHDOL, ::System::Collections::Generic::HashSet_1<::System::UInt32>* FJDPNODDLJK)
	{
		return ((::System::Void(*)(::PVOID, ::PLKIFIEMMBN*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GAJFPIMKGDN__CTOR_1_OFFSET))(this, PHNNLGPHDOL, FJDPNODDLJK);
	}

	::PLKIFIEMMBN* GKBHHKKAMCO()
	{
		return ((::PLKIFIEMMBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJFPIMKGDN_GKBHHKKAMCO_OFFSET))(this);
	}

	::System::Int32 JHEMODJAFHH(::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* EFLDMFCPIEJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GAJFPIMKGDN_JHEMODJAFHH_OFFSET))(this, EFLDMFCPIEJ);
	}
};
