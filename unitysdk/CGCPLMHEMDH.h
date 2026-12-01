#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHFKLHKJPFI.h"

class JMHEPJEINON;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CGCPLMHEMDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F7F920)
#define CGCPLMHEMDH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F7FC50)
#define CGCPLMHEMDH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F7FE10)
#define CGCPLMHEMDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F7FBB0)
#define CGCPLMHEMDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F7FB30)
#define CGCPLMHEMDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F7F8E0)
#define CGCPLMHEMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7FC00)

inline static constexpr unsigned int CGCPLMHEMDH_TypeDefinitionIndex = 11632;

class CGCPLMHEMDH
{
public:
	::JHFKLHKJPFI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JMHEPJEINON*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPLMHEMDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_HLAKNAIHFME_OFFSET))(this);
	}

	::JMHEPJEINON* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JMHEPJEINON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JMHEPJEINON*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JMHEPJEINON*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPLMHEMDH_HEOCKCBIPIM_OFFSET))(this);
	}
};
