#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJCEPLLHMMM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PGHBNCPMFIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IOFOCIIJJFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C2EF40)
#define IOFOCIIJJFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C2F710)
#define IOFOCIIJJFF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17C2F150)
#define IOFOCIIJJFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C2F530)
#define IOFOCIIJJFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C2F6C0)
#define IOFOCIIJJFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C2F5D0)
#define IOFOCIIJJFF_IMFOPJILILF_OFFSET UNITYSDK_OFFSET(0x17C2F8D0)
#define IOFOCIIJJFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C2EF00)
#define IOFOCIIJJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C2EE50)

inline static constexpr unsigned int IOFOCIIJJFF_TypeDefinitionIndex = 14828;

class IOFOCIIJJFF
{
public:
	::HJCEPLLHMMM KCEHKENCMFF; // 0x20
	::Il2CppArray<::PGHBNCPMFIK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PGHBNCPMFIK*>* PDBMAIIJEOC; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFOCIIJJFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PGHBNCPMFIK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PGHBNCPMFIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_HEOCKCBIPIM_OFFSET))(this);
	}

	::PGHBNCPMFIK* IMFOPJILILF(::System::String* NEMKIJAJPDC)
	{
		return ((::PGHBNCPMFIK*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_IMFOPJILILF_OFFSET))(this, NEMKIJAJPDC);
	}

	::PGHBNCPMFIK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PGHBNCPMFIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOFOCIIJJFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
