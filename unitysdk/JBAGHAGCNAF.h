#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLCHNILBNEI.h"

class AJHCIKMLGKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JBAGHAGCNAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14960200)
#define JBAGHAGCNAF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14960520)
#define JBAGHAGCNAF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14960480)
#define JBAGHAGCNAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14960430)
#define JBAGHAGCNAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149603B0)
#define JBAGHAGCNAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149601C0)
#define JBAGHAGCNAF__CTOR_OFFSET UNITYSDK_OFFSET(0x149600F0)

inline static constexpr unsigned int JBAGHAGCNAF_TypeDefinitionIndex = 12050;

class JBAGHAGCNAF
{
public:
	::PLCHNILBNEI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::AJHCIKMLGKG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAGHAGCNAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AJHCIKMLGKG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AJHCIKMLGKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_HEOCKCBIPIM_OFFSET))(this);
	}

	::AJHCIKMLGKG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AJHCIKMLGKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBAGHAGCNAF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
