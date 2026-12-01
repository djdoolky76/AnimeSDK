#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLNMBLKBEMA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class GEFJFBFAIHH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OFJDDINIDNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB8A770)
#define OFJDDINIDNO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB8ABE0)
#define OFJDDINIDNO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB8A980)
#define OFJDDINIDNO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB8AA20)
#define OFJDDINIDNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB8AB40)
#define OFJDDINIDNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB8AAC0)
#define OFJDDINIDNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB8ADB0)
#define OFJDDINIDNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB8A730)
#define OFJDDINIDNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8AB90)

inline static constexpr unsigned int OFJDDINIDNO_TypeDefinitionIndex = 11400;

class OFJDDINIDNO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::GEFJFBFAIHH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DLNMBLKBEMA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJDDINIDNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJDDINIDNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFJDDINIDNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OFJDDINIDNO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJDDINIDNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJDDINIDNO_HLAKNAIHFME_OFFSET))(this);
	}

	::GEFJFBFAIHH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GEFJFBFAIHH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFJDDINIDNO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GEFJFBFAIHH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GEFJFBFAIHH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFJDDINIDNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GEFJFBFAIHH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GEFJFBFAIHH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJDDINIDNO_HEOCKCBIPIM_OFFSET))(this);
	}
};
