#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_PJHJBKDLNBG_IFPJHBDKDIB_OFFSET UNITYSDK_OFFSET(0x1836BB20)
#define CDGKPPPFFFA_PJHJBKDLNBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1836BB10)

inline static constexpr unsigned int CDGKPPPFFFA_PJHJBKDLNBG_TypeDefinitionIndex = 49033;

class CDGKPPPFFFA_PJHJBKDLNBG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* EEGHOAMIFIB; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* ACJNJILACKL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PJHJBKDLNBG__CTOR_OFFSET))(this);
	}

	::System::Void IFPJHBDKDIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PJHJBKDLNBG_IFPJHBDKDIB_OFFSET))(this);
	}
};
