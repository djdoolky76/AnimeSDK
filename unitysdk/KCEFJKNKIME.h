#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKGBFOPNBHG.h"

class EGCGMOCFOEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCEFJKNKIME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C27F90)
#define KCEFJKNKIME_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C28360)
#define KCEFJKNKIME_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C282C0)
#define KCEFJKNKIME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C28220)
#define KCEFJKNKIME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C281A0)
#define KCEFJKNKIME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C27F50)
#define KCEFJKNKIME__CTOR_OFFSET UNITYSDK_OFFSET(0x18C28270)

inline static constexpr unsigned int KCEFJKNKIME_TypeDefinitionIndex = 16759;

class KCEFJKNKIME
{
public:
	::Il2CppArray<::EGCGMOCFOEN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::GKGBFOPNBHG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEFJKNKIME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEFJKNKIME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KCEFJKNKIME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEFJKNKIME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEFJKNKIME_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EGCGMOCFOEN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EGCGMOCFOEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEFJKNKIME_HEOCKCBIPIM_OFFSET))(this);
	}

	::EGCGMOCFOEN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EGCGMOCFOEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCEFJKNKIME_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
