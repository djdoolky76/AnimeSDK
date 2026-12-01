#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPKFAIKKNIK.h"

class NEMMLHBBFMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAMJFAMGFOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1457D5F0)
#define LAMJFAMGFOA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1457D9C0)
#define LAMJFAMGFOA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1457D920)
#define LAMJFAMGFOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1457D880)
#define LAMJFAMGFOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1457D800)
#define LAMJFAMGFOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1457D5B0)
#define LAMJFAMGFOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1457D8D0)

inline static constexpr unsigned int LAMJFAMGFOA_TypeDefinitionIndex = 17161;

class LAMJFAMGFOA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NEMMLHBBFMJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KPKFAIKKNIK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMJFAMGFOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NEMMLHBBFMJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NEMMLHBBFMJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_HEOCKCBIPIM_OFFSET))(this);
	}

	::NEMMLHBBFMJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NEMMLHBBFMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAMJFAMGFOA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
