#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEHPFAIHFKL.h"

class MFLADOGABCF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JFAONBHDCFH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1890AFC0)
#define JFAONBHDCFH_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1890AD90)
#define JFAONBHDCFH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1890B270)
#define JFAONBHDCFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1890AEE0)
#define JFAONBHDCFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1890AED0)
#define JFAONBHDCFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1890AD50)
#define JFAONBHDCFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1890AF30)

inline static constexpr unsigned int JFAONBHDCFH_TypeDefinitionIndex = 12043;

class JFAONBHDCFH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KEHPFAIHFKL KCEHKENCMFF; // 0x28
	::Il2CppArray<::MFLADOGABCF*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAONBHDCFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAONBHDCFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::KEHPFAIHFKL FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::KEHPFAIHFKL))((::PBYTE)hIl2Cpp + JFAONBHDCFH_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAONBHDCFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAONBHDCFH_HLAKNAIHFME_OFFSET))(this);
	}

	::MFLADOGABCF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MFLADOGABCF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFAONBHDCFH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MFLADOGABCF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MFLADOGABCF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAONBHDCFH_HEOCKCBIPIM_OFFSET))(this);
	}
};
