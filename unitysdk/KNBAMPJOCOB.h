#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIJHDAMFDPL.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IAANGPAOECB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KNBAMPJOCOB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D61FF0)
#define KNBAMPJOCOB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D62520)
#define KNBAMPJOCOB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18D62200)
#define KNBAMPJOCOB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D62350)
#define KNBAMPJOCOB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D62480)
#define KNBAMPJOCOB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D623F0)
#define KNBAMPJOCOB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D61FB0)
#define KNBAMPJOCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18D624D0)

inline static constexpr unsigned int KNBAMPJOCOB_TypeDefinitionIndex = 12938;

class KNBAMPJOCOB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HBKFJFADHGD; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::KIJHDAMFDPL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::IAANGPAOECB*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBAMPJOCOB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IAANGPAOECB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IAANGPAOECB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_HEOCKCBIPIM_OFFSET))(this);
	}

	::IAANGPAOECB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IAANGPAOECB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNBAMPJOCOB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
