#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FBHFNEMLDAJ_BEGCLBKAOPG;
class LHBJBALOCAD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBHFNEMLDAJ_PMJPOBFPBCC_ANIFADALHDE_OFFSET UNITYSDK_OFFSET(0x17743D00)
#define FBHFNEMLDAJ_PMJPOBFPBCC_CECJDLJDBOH_OFFSET UNITYSDK_OFFSET(0x17743BF0)
#define FBHFNEMLDAJ_PMJPOBFPBCC_MAICJBDDLHC_OFFSET UNITYSDK_OFFSET(0x17743C70)
#define FBHFNEMLDAJ_PMJPOBFPBCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17743BE0)

inline static constexpr unsigned int FBHFNEMLDAJ_PMJPOBFPBCC_TypeDefinitionIndex = 94089;

class FBHFNEMLDAJ_PMJPOBFPBCC : public ::System::Object
{
public:
	::FBHFNEMLDAJ_BEGCLBKAOPG* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* DLJHDLJDFHF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMJPOBFPBCC__CTOR_OFFSET))(this);
	}

	::System::Void CECJDLJDBOH(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMJPOBFPBCC_CECJDLJDBOH_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void MAICJBDDLHC(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* DJOFJPJKLNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMJPOBFPBCC_MAICJBDDLHC_OFFSET))(this, DJOFJPJKLNH);
	}

	::System::Void ANIFADALHDE(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMJPOBFPBCC_ANIFADALHDE_OFFSET))(this, OCJKJCLDNII);
	}
};
