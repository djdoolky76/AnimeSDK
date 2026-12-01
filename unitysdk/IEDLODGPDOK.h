#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBDIJBLBMBH.h"

class JNCOCJAKMJC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IEDLODGPDOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17819570)
#define IEDLODGPDOK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x178198F0)
#define IEDLODGPDOK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17819850)
#define IEDLODGPDOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17819800)
#define IEDLODGPDOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17819780)
#define IEDLODGPDOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17819530)
#define IEDLODGPDOK__CTOR_OFFSET UNITYSDK_OFFSET(0x178194E0)

inline static constexpr unsigned int IEDLODGPDOK_TypeDefinitionIndex = 15830;

class IEDLODGPDOK
{
public:
	::KBDIJBLBMBH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JNCOCJAKMJC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDLODGPDOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDLODGPDOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IEDLODGPDOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDLODGPDOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDLODGPDOK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JNCOCJAKMJC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JNCOCJAKMJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDLODGPDOK_HEOCKCBIPIM_OFFSET))(this);
	}

	::JNCOCJAKMJC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JNCOCJAKMJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEDLODGPDOK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
