#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNAMCPMGGKD.h"

class MJGBBFLAOLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DFAAALADHIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1459DE70)
#define DFAAALADHIH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1459E1F0)
#define DFAAALADHIH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1459E150)
#define DFAAALADHIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1459E100)
#define DFAAALADHIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1459E080)
#define DFAAALADHIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1459E3B0)
#define DFAAALADHIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1459DE30)
#define DFAAALADHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1459DDE0)

inline static constexpr unsigned int DFAAALADHIH_TypeDefinitionIndex = 12210;

class DFAAALADHIH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JNAMCPMGGKD KCEHKENCMFF; // 0x28
	::Il2CppArray<::MJGBBFLAOLC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAAALADHIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAAALADHIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFAAALADHIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAAALADHIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAAALADHIH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJGBBFLAOLC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJGBBFLAOLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAAALADHIH_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJGBBFLAOLC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJGBBFLAOLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFAAALADHIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MJGBBFLAOLC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJGBBFLAOLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFAAALADHIH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
