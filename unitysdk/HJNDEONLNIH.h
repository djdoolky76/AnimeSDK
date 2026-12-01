#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFADADHFMOF.h"

class DFOFEKOCEJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HJNDEONLNIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18231150)
#define HJNDEONLNIH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18231480)
#define HJNDEONLNIH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18231640)
#define HJNDEONLNIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x182313E0)
#define HJNDEONLNIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18231360)
#define HJNDEONLNIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18231110)
#define HJNDEONLNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18231430)

inline static constexpr unsigned int HJNDEONLNIH_TypeDefinitionIndex = 13593;

class HJNDEONLNIH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DFOFEKOCEJJ*>* LHGKCHCNPEH; // 0x28
	::HFADADHFMOF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDEONLNIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDEONLNIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJNDEONLNIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDEONLNIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDEONLNIH_HLAKNAIHFME_OFFSET))(this);
	}

	::DFOFEKOCEJJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DFOFEKOCEJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJNDEONLNIH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DFOFEKOCEJJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DFOFEKOCEJJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDEONLNIH_HEOCKCBIPIM_OFFSET))(this);
	}
};
