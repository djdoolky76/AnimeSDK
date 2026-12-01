#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLFNGCBCAPK.h"

class AIDFOJCJCBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DOCONJEPADE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149E95F0)
#define DOCONJEPADE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149E98D0)
#define DOCONJEPADE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149E9A90)
#define DOCONJEPADE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149E9880)
#define DOCONJEPADE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149E9800)
#define DOCONJEPADE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149E95B0)
#define DOCONJEPADE__CTOR_OFFSET UNITYSDK_OFFSET(0x149E9560)

inline static constexpr unsigned int DOCONJEPADE_TypeDefinitionIndex = 11076;

class DOCONJEPADE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JLFNGCBCAPK KCEHKENCMFF; // 0x28
	::Il2CppArray<::AIDFOJCJCBN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCONJEPADE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCONJEPADE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOCONJEPADE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCONJEPADE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCONJEPADE_HLAKNAIHFME_OFFSET))(this);
	}

	::AIDFOJCJCBN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AIDFOJCJCBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOCONJEPADE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AIDFOJCJCBN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AIDFOJCJCBN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCONJEPADE_HEOCKCBIPIM_OFFSET))(this);
	}
};
