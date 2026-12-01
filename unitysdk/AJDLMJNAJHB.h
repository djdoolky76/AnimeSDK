#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALIGPKNFIBD.h"

class OFMBIEOMKJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AJDLMJNAJHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E6E50)
#define AJDLMJNAJHB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185E71D0)
#define AJDLMJNAJHB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185E7130)
#define AJDLMJNAJHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E70E0)
#define AJDLMJNAJHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E7060)
#define AJDLMJNAJHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E6E10)
#define AJDLMJNAJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x185E6DC0)

inline static constexpr unsigned int AJDLMJNAJHB_TypeDefinitionIndex = 9178;

class AJDLMJNAJHB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ALIGPKNFIBD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OFMBIEOMKJF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDLMJNAJHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OFMBIEOMKJF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OFMBIEOMKJF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_HEOCKCBIPIM_OFFSET))(this);
	}

	::OFMBIEOMKJF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OFMBIEOMKJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJDLMJNAJHB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
