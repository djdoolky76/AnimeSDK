#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMMIACAAAHI.h"

class ODKIPMOFGEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EJLEHEJEPFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B02DE0)
#define EJLEHEJEPFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17B03110)
#define EJLEHEJEPFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17B032D0)
#define EJLEHEJEPFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B03070)
#define EJLEHEJEPFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B02FF0)
#define EJLEHEJEPFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B02DA0)
#define EJLEHEJEPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17B030C0)

inline static constexpr unsigned int EJLEHEJEPFL_TypeDefinitionIndex = 14512;

class EJLEHEJEPFL
{
public:
	::AMMIACAAAHI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::ODKIPMOFGEE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEHEJEPFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_HLAKNAIHFME_OFFSET))(this);
	}

	::ODKIPMOFGEE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ODKIPMOFGEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ODKIPMOFGEE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ODKIPMOFGEE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEHEJEPFL_HEOCKCBIPIM_OFFSET))(this);
	}
};
