#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMNAJECNBCO.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class IHKFKDCNPFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BANOLODJPKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1533A860)
#define BANOLODJPKK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1533C1F0)
#define BANOLODJPKK_GDDNAJNCAOB_OFFSET UNITYSDK_OFFSET(0x1533C650)
#define BANOLODJPKK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1533AB30)
#define BANOLODJPKK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1533C010)
#define BANOLODJPKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1533C0B0)
#define BANOLODJPKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1533AA40)
#define BANOLODJPKK_IBMOPJMLJEA_OFFSET UNITYSDK_OFFSET(0x1533C5E0)
#define BANOLODJPKK_JALHMFGOEJI_OFFSET UNITYSDK_OFFSET(0x1533C660)
#define BANOLODJPKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1533A820)
#define BANOLODJPKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1533C100)

inline static constexpr unsigned int BANOLODJPKK_TypeDefinitionIndex = 14044;

class BANOLODJPKK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MMFKOPDKGNC; // 0x20
	::KMNAJECNBCO KCEHKENCMFF; // 0x28
	::Il2CppArray<::IHKFKDCNPFF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58
	::System::Int32 JIDBKEMHJJO; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BANOLODJPKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BANOLODJPKK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHKFKDCNPFF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHKFKDCNPFF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 IBMOPJMLJEA(::System::Int32 DFGHIDFNFDO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BANOLODJPKK_IBMOPJMLJEA_OFFSET))(this, DFGHIDFNFDO);
	}

	::IHKFKDCNPFF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHKFKDCNPFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BANOLODJPKK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void GDDNAJNCAOB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BANOLODJPKK_GDDNAJNCAOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JALHMFGOEJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOLODJPKK_JALHMFGOEJI_OFFSET))(this);
	}
};
