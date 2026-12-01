#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class KKDFCNHJLMA;
class MEHDNNLPJMD;
class NCADIOKJGCI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOFJAFFAOBH_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x13BAE770)
#define GOFJAFFAOBH_LHGCGINFCOE_OFFSET UNITYSDK_OFFSET(0x13BAE940)
#define GOFJAFFAOBH_LHIFADLNEAJ_OFFSET UNITYSDK_OFFSET(0x13BAE900)
#define GOFJAFFAOBH_LLPNOCAOBFO_OFFSET UNITYSDK_OFFSET(0x13BAE9B0)
#define GOFJAFFAOBH_OOBBMGFCDME_OFFSET UNITYSDK_OFFSET(0x13BAE880)
#define GOFJAFFAOBH_POPGGMFLHMG_OFFSET UNITYSDK_OFFSET(0x13BAE7F0)
#define GOFJAFFAOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x13BAE780)

inline static constexpr unsigned int GOFJAFFAOBH_TypeDefinitionIndex = 83278;

class GOFJAFFAOBH : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + GOFJAFFAOBH__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_LACFDIDHBAM_OFFSET))(this);
	}

	::System::Void POPGGMFLHMG(::System::Collections::Generic::List_1<::MEHDNNLPJMD*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>*))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_POPGGMFLHMG_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OOBBMGFCDME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_OOBBMGFCDME_OFFSET))(this);
	}

	::System::Void LHIFADLNEAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_LHIFADLNEAJ_OFFSET))(this);
	}

	::KKDFCNHJLMA* LHGCGINFCOE()
	{
		return ((::KKDFCNHJLMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_LHGCGINFCOE_OFFSET))(this);
	}

	::NCADIOKJGCI* LLPNOCAOBFO()
	{
		return ((::NCADIOKJGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFJAFFAOBH_LLPNOCAOBFO_OFFSET))(this);
	}
};
