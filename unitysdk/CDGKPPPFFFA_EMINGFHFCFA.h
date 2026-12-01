#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_EMINGFHFCFA_LNIONAPBOGK_OFFSET UNITYSDK_OFFSET(0x15435540)
#define CDGKPPPFFFA_EMINGFHFCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15435530)

inline static constexpr unsigned int CDGKPPPFFFA_EMINGFHFCFA_TypeDefinitionIndex = 49012;

class CDGKPPPFFFA_EMINGFHFCFA : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NFHIDJIFECD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_EMINGFHFCFA__CTOR_OFFSET))(this);
	}

	::System::Void LNIONAPBOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_EMINGFHFCFA_LNIONAPBOGK_OFFSET))(this);
	}
};
