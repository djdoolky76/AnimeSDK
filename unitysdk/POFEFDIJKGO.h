#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHFJDBLPIHG.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/Share/EPropertyType.h"

class KBEFAMNEMOL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POFEFDIJKGO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F166E10)
#define POFEFDIJKGO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F1687C0)
#define POFEFDIJKGO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1F167120)
#define POFEFDIJKGO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F168620)
#define POFEFDIJKGO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F168710)
#define POFEFDIJKGO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F167030)
#define POFEFDIJKGO_KEPAGLBPLBM_1_OFFSET UNITYSDK_OFFSET(0x1F1686C0)
#define POFEFDIJKGO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F1689F0)
#define POFEFDIJKGO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F166DD0)
#define POFEFDIJKGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F168760)

inline static constexpr unsigned int POFEFDIJKGO_TypeDefinitionIndex = 11637;

class POFEFDIJKGO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::FHFJDBLPIHG KCEHKENCMFF; // 0x30
	::Il2CppArray<::KBEFAMNEMOL*>* FLONNOBAKEB; // 0x48
	::Il2CppArray<::KBEFAMNEMOL*>* LHGKCHCNPEH; // 0x50
	::Il2CppArray<::System::Collections::Generic::List_1<::KBEFAMNEMOL*>*>* NFOKNKMNPFP; // 0x58
	::System::Boolean IIFEDECLDAB; // 0x60
	::System::Byte _padding0[0x3];
	::System::Int32 DCHDHOLBCAC; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFEFDIJKGO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POFEFDIJKGO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + POFEFDIJKGO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFEFDIJKGO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + POFEFDIJKGO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFEFDIJKGO_HLAKNAIHFME_OFFSET))(this);
	}

	::KBEFAMNEMOL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KBEFAMNEMOL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POFEFDIJKGO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KBEFAMNEMOL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBEFAMNEMOL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POFEFDIJKGO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KBEFAMNEMOL* KEPAGLBPLBM_1(::Share::EPropertyType EACBAKOMABC)
	{
		return ((::KBEFAMNEMOL*(*)(::PVOID, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + POFEFDIJKGO_KEPAGLBPLBM_1_OFFSET))(this, EACBAKOMABC);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KBEFAMNEMOL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KBEFAMNEMOL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POFEFDIJKGO_HEOCKCBIPIM_OFFSET))(this);
	}
};
