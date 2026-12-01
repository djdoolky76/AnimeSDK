#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KELIFKIPHLM.h"

class HAGONNOHANM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HKBDEFEJNPO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D3B7C0)
#define HKBDEFEJNPO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D3BAF0)
#define HKBDEFEJNPO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D3BCB0)
#define HKBDEFEJNPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D3BA50)
#define HKBDEFEJNPO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D3B9D0)
#define HKBDEFEJNPO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D3B780)
#define HKBDEFEJNPO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D3BAA0)

inline static constexpr unsigned int HKBDEFEJNPO_TypeDefinitionIndex = 11256;

class HKBDEFEJNPO
{
public:
	::Il2CppArray<::HAGONNOHANM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KELIFKIPHLM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDEFEJNPO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_HLAKNAIHFME_OFFSET))(this);
	}

	::HAGONNOHANM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HAGONNOHANM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HAGONNOHANM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HAGONNOHANM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDEFEJNPO_HEOCKCBIPIM_OFFSET))(this);
	}
};
