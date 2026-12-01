#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class LHBJBALOCAD;
class PLBGAAGOGHA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNDAKGPLGB_DJFPAKMKJFA_AANIGHBGGEF_OFFSET UNITYSDK_OFFSET(0x1D57B120)
#define LJNDAKGPLGB_DJFPAKMKJFA_CKPPJAFMMPF_OFFSET UNITYSDK_OFFSET(0x1D57B000)
#define LJNDAKGPLGB_DJFPAKMKJFA_MFJEFICPACG_OFFSET UNITYSDK_OFFSET(0x1D57AEE0)
#define LJNDAKGPLGB_DJFPAKMKJFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D57AED0)

inline static constexpr unsigned int LJNDAKGPLGB_DJFPAKMKJFA_TypeDefinitionIndex = 75827;

class LJNDAKGPLGB_DJFPAKMKJFA : public ::System::Object
{
public:
	::System::Action* KMECDLDDEBF; // 0x10
	::CJLGAHPBMNL* DELMLNLEEFC; // 0x18
	::System::Action* CCGLIINOLOE; // 0x20
	::System::Boolean OMFNLIPGANP; // 0x28
	::System::Boolean GPLEJOLDLJO; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single HPILIAKKAAI; // 0x2C
	::System::Single CLPLAPGIJFC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DJFPAKMKJFA__CTOR_OFFSET))(this);
	}

	::System::Void MFJEFICPACG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DJFPAKMKJFA_MFJEFICPACG_OFFSET))(this);
	}

	::System::Void CKPPJAFMMPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DJFPAKMKJFA_CKPPJAFMMPF_OFFSET))(this);
	}

	::System::Void AANIGHBGGEF(::PLBGAAGOGHA* KGJJFADDCOI, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::PLBGAAGOGHA*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DJFPAKMKJFA_AANIGHBGGEF_OFFSET))(this, KGJJFADDCOI, HEIFBEALJEB);
	}
};
