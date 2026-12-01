#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGAGJDMLKDP;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_ACMDACKFGHG_BNLAKCAIKED_OFFSET UNITYSDK_OFFSET(0x18194C10)
#define BIPOCAIDNOJ_ACMDACKFGHG_PFPINGOLPKM_OFFSET UNITYSDK_OFFSET(0x18194BB0)
#define BIPOCAIDNOJ_ACMDACKFGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18194BA0)

inline static constexpr unsigned int BIPOCAIDNOJ_ACMDACKFGHG_TypeDefinitionIndex = 51123;

class BIPOCAIDNOJ_ACMDACKFGHG : public ::System::Object
{
public:
	::System::Action_1<::KGAGJDMLKDP*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* LIKBBMAJKPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_ACMDACKFGHG__CTOR_OFFSET))(this);
	}

	::System::Void PFPINGOLPKM(::CAJPOMFEFDH* CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_ACMDACKFGHG_PFPINGOLPKM_OFFSET))(this, CCKNAGIGDLI);
	}

	::System::Void BNLAKCAIKED(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_ACMDACKFGHG_BNLAKCAIKED_OFFSET))(this, ADJAFAJECEH);
	}
};
