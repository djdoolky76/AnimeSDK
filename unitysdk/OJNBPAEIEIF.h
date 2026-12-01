#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueTuple_2.h"

class OHKKMHKEIND_LEHCDEDGCBL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJNBPAEIEIF_ANBABEAIPEM_OFFSET UNITYSDK_OFFSET(0x143DD430)
#define OJNBPAEIEIF_APOHAFKBMLE_OFFSET UNITYSDK_OFFSET(0x143E45A0)
#define OJNBPAEIEIF__CTOR_OFFSET UNITYSDK_OFFSET(0x143E44B0)

inline static constexpr unsigned int OJNBPAEIEIF_TypeDefinitionIndex = 52956;

class OJNBPAEIEIF : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Object*>* IGIEAABDOKD; // 0x10
	::EFOGHJBMEJN KHCDLLOJNAK; // 0x18

	::System::Void _ctor(::EFOGHJBMEJN ELPLEKHBMIO)
	{
		return ((::System::Void(*)(::PVOID, ::EFOGHJBMEJN))((::PBYTE)hIl2Cpp + OJNBPAEIEIF__CTOR_OFFSET))(this, ELPLEKHBMIO);
	}

	::System::Void ANBABEAIPEM(::OHKKMHKEIND_LEHCDEDGCBL* KBHDKLKEMOO)
	{
		return ((::System::Void(*)(::PVOID, ::OHKKMHKEIND_LEHCDEDGCBL*))((::PBYTE)hIl2Cpp + OJNBPAEIEIF_ANBABEAIPEM_OFFSET))(this, KBHDKLKEMOO);
	}

	::System::Void APOHAFKBMLE(::System::Collections::Generic::List_1<::System::ValueTuple_2<::Foundation::ViewObject::GroupMemberIdentifier, ::System::Int32>>* BNEPILLHMHF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::Foundation::ViewObject::GroupMemberIdentifier, ::System::Int32>>*))((::PBYTE)hIl2Cpp + OJNBPAEIEIF_APOHAFKBMLE_OFFSET))(this, BNEPILLHMHF);
	}
};
