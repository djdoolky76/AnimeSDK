#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHAPJPBGAMG.h"

class KNNFEBLMNKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECOBPDPOBAA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B3AD10)
#define ECOBPDPOBAA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B3B0E0)
#define ECOBPDPOBAA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B3B040)
#define ECOBPDPOBAA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B3AFA0)
#define ECOBPDPOBAA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B3AF20)
#define ECOBPDPOBAA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B3ACD0)
#define ECOBPDPOBAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3AFF0)

inline static constexpr unsigned int ECOBPDPOBAA_TypeDefinitionIndex = 15366;

class ECOBPDPOBAA
{
public:
	::Il2CppArray<::KNNFEBLMNKJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DHAPJPBGAMG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBPDPOBAA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KNNFEBLMNKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KNNFEBLMNKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_HEOCKCBIPIM_OFFSET))(this);
	}

	::KNNFEBLMNKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KNNFEBLMNKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECOBPDPOBAA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
