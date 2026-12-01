#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLKJFIMIGBH.h"
#include "unitysdk/System/Object.h"

class BHNDDGJLEMK;
class EAOOEDEMJAA;
class JFPLNBDEDBL;
class OMAEGAOCBAK;
class POPAFMLELHN;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class DIIGABKMKAB_1;

#define KKFPGDHOPAI_BDPJCIJEFEG_OFFSET UNITYSDK_OFFSET(0x197378A0)
#define KKFPGDHOPAI_JDKPCGJKPNE_OFFSET UNITYSDK_OFFSET(0x197372E0)
#define KKFPGDHOPAI_JFBMHHNNGND_OFFSET UNITYSDK_OFFSET(0x197383F0)
#define KKFPGDHOPAI_LCGMCAGBHNA_OFFSET UNITYSDK_OFFSET(0x19737910)
#define KKFPGDHOPAI_LIEOCBLEDJN_OFFSET UNITYSDK_OFFSET(0x19737E30)
#define KKFPGDHOPAI_NBCBLNINMEM_OFFSET UNITYSDK_OFFSET(0x197372A0)
#define KKFPGDHOPAI_PHGNDCMHLBB_OFFSET UNITYSDK_OFFSET(0x19737130)
#define KKFPGDHOPAI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x197370E0)
#define KKFPGDHOPAI_PMDBPIHKEPF_OFFSET UNITYSDK_OFFSET(0x197381A0)
#define KKFPGDHOPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x19737090)

inline static constexpr unsigned int KKFPGDHOPAI_TypeDefinitionIndex = 86032;

class KKFPGDHOPAI : public ::System::Object
{
public:
	::EAOOEDEMJAA* EFNINCMKMIM; // 0x10
	::System::Collections::Generic::List_1<::JFPLNBDEDBL*>* POJHDOJODDF; // 0x18
	::BHNDDGJLEMK* LHMIBBHHGFN; // 0x20

	::System::Void _ctor(::EAOOEDEMJAA* HFPALBLPPOO, ::BHNDDGJLEMK* JOFCGHGLCID)
	{
		return ((::System::Void(*)(::PVOID, ::EAOOEDEMJAA*, ::BHNDDGJLEMK*))((::PBYTE)hIl2Cpp + KKFPGDHOPAI__CTOR_OFFSET))(this, HFPALBLPPOO, JOFCGHGLCID);
	}

	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* PHGNDCMHLBB(::NLKJFIMIGBH JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*(*)(::PVOID, ::NLKJFIMIGBH))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_PHGNDCMHLBB_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Collections::Generic::List_1<::JFPLNBDEDBL*>* NBCBLNINMEM()
	{
		return ((::System::Collections::Generic::List_1<::JFPLNBDEDBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_NBCBLNINMEM_OFFSET))(this);
	}

	::DIIGABKMKAB_1<::OMAEGAOCBAK*>* JDKPCGJKPNE()
	{
		return ((::DIIGABKMKAB_1<::OMAEGAOCBAK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_JDKPCGJKPNE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::POPAFMLELHN*>* BDPJCIJEFEG()
	{
		return ((::System::Collections::Generic::List_1<::POPAFMLELHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_BDPJCIJEFEG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::POPAFMLELHN*>* LCGMCAGBHNA()
	{
		return ((::System::Collections::Generic::List_1<::POPAFMLELHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_LCGMCAGBHNA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::POPAFMLELHN*>* LIEOCBLEDJN(::System::Boolean NLLCCGODMCO, ::System::Int32 MGJDHHBABNA)
	{
		return ((::System::Collections::Generic::List_1<::POPAFMLELHN*>*(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_LIEOCBLEDJN_OFFSET))(this, NLLCCGODMCO, MGJDHHBABNA);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void PMDBPIHKEPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_PMDBPIHKEPF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* JFBMHHNNGND()
	{
		return ((::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI_JFBMHHNNGND_OFFSET))(this);
	}
};
