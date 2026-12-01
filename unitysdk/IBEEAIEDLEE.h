#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBEEAIEDLEE_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x15C19780)
#define IBEEAIEDLEE_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x15C19660)
#define IBEEAIEDLEE_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x15C196E0)
#define IBEEAIEDLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x15C195E0)

inline static constexpr unsigned int IBEEAIEDLEE_TypeDefinitionIndex = 42839;

class IBEEAIEDLEE : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* JNAAAGIDLHB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BMGHOAPOMMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEAIEDLEE__CTOR_OFFSET))(this);
	}

	::System::Object* IEPMNKNIKKE()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEAIEDLEE_IEPMNKNIKKE_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBEEAIEDLEE_OOEFFNHLOAH_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEAIEDLEE_BCDLFIBCBIJ_OFFSET))(this);
	}
};
