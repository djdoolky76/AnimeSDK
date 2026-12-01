#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPIBOIGBHMI.h"

class JAOMMCKCMME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JNIBKEPLNOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D547B0)
#define JNIBKEPLNOI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D54B80)
#define JNIBKEPLNOI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D54AE0)
#define JNIBKEPLNOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D54A40)
#define JNIBKEPLNOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D549C0)
#define JNIBKEPLNOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D54770)
#define JNIBKEPLNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D54A90)

inline static constexpr unsigned int JNIBKEPLNOI_TypeDefinitionIndex = 9475;

class JNIBKEPLNOI
{
public:
	::EPIBOIGBHMI KCEHKENCMFF; // 0x20
	::Il2CppArray<::JAOMMCKCMME*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIBKEPLNOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JAOMMCKCMME*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JAOMMCKCMME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_HEOCKCBIPIM_OFFSET))(this);
	}

	::JAOMMCKCMME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JAOMMCKCMME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNIBKEPLNOI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
