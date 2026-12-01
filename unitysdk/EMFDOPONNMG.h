#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class IDisposable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMFDOPONNMG_HNDOGOJCNIH_OFFSET UNITYSDK_OFFSET(0x19F40D30)
#define EMFDOPONNMG_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x19F40D20)
#define EMFDOPONNMG_ONDETACH_OFFSET UNITYSDK_OFFSET(0x19F40B40)
#define EMFDOPONNMG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x19F40AD0)
#define EMFDOPONNMG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19F40D40)
#define EMFDOPONNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F40C90)

inline static constexpr unsigned int EMFDOPONNMG_TypeDefinitionIndex = 91353;

class EMFDOPONNMG
{
public:
	::System::Collections::Generic::List_1<::System::IDisposable*>* EAEGIJPOKMC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG_ONDETACH_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::IDisposable*>* HNDOGOJCNIH()
	{
		return ((::System::Collections::Generic::List_1<::System::IDisposable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG_HNDOGOJCNIH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFDOPONNMG_PKBFKEOLKMJ_OFFSET))(this);
	}
};
