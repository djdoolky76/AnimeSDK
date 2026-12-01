#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BOHFGCHLFOK_HOMKJPOCCMD_OFFSET UNITYSDK_OFFSET(0x13925110)
#define BOHFGCHLFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13925080)

inline static constexpr unsigned int BOHFGCHLFOK_TypeDefinitionIndex = 44469;

class BOHFGCHLFOK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*>* JLKJKFJNEFP; // 0x10
	::System::Int32 BBDMNCGNJMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHFGCHLFOK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Vector2Int>* HOMKJPOCCMD(::System::Int32 PCNPIHDNAAN)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOHFGCHLFOK_HOMKJPOCCMD_OFFSET))(this, PCNPIHDNAAN);
	}
};
