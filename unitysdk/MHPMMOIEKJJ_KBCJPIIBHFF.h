#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBBALECNPEB.h"
#include "unitysdk/DKNEIAPEHEJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHPMMOIEKJJ_KBCJPIIBHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x156757C0)

inline static constexpr unsigned int MHPMMOIEKJJ_KBCJPIIBHFF_TypeDefinitionIndex = 77291;

class MHPMMOIEKJJ_KBCJPIIBHFF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DKNEIAPEHEJ>* GFEMIHOGGEF; // 0x10
	::System::Collections::Generic::List_1<::CBBALECNPEB>* BNHNGHHOCKK; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OJLGJIKOIHE; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JFAFBADAIGL; // 0x28
	::System::Single OOBFEHGJMLG; // 0x30
	::System::Int32 KBAHGIDCKJD; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_KBCJPIIBHFF__CTOR_OFFSET))(this);
	}
};
