#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHEGBJEMMHB;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_CMIGNDIHGMO_OFFSET UNITYSDK_OFFSET(0x160288A0)
#define FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_FOEIKJFPNIP_OFFSET UNITYSDK_OFFSET(0x16028D00)
#define FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_IOFAALNEDHF_OFFSET UNITYSDK_OFFSET(0x160286E0)
#define FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_KEFDINEBDKG_OFFSET UNITYSDK_OFFSET(0x16028780)
#define FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK__CTOR_OFFSET UNITYSDK_OFFSET(0x160277D0)

inline static constexpr unsigned int FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_TypeDefinitionIndex = 67618;

class FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* FODPLFIJOHD; // 0x10
	::System::Collections::Generic::List_1<::MHEGBJEMMHB*>* EKPGJBNKBKG; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MHEGBJEMMHB*>*>* ALKAPAJNJGC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK__CTOR_OFFSET))(this);
	}

	::MHEGBJEMMHB* KEFDINEBDKG()
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_KEFDINEBDKG_OFFSET))(this);
	}

	::System::Boolean IOFAALNEDHF(::MHEGBJEMMHB* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MHEGBJEMMHB*))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_IOFAALNEDHF_OFFSET))(this, HBJOMBHDEDL);
	}

	::MHEGBJEMMHB* FOEIKJFPNIP(::System::Int32 CIPHDCBBIKH)
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_FOEIKJFPNIP_OFFSET))(this, CIPHDCBBIKH);
	}

	::MHEGBJEMMHB* CMIGNDIHGMO(::System::Func_2<::MHEGBJEMMHB*, ::System::Boolean>* CDAAIFNAIMO)
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID, ::System::Func_2<::MHEGBJEMMHB*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_HBHOPOHBJLK_CMIGNDIHGMO_OFFSET))(this, CDAAIFNAIMO);
	}
};
