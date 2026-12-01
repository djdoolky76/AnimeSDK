#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBPGCLCFGCE.h"

class KLBHENGBKDD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MDAMIFENBOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C55830)
#define MDAMIFENBOK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C55C00)
#define MDAMIFENBOK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C55B60)
#define MDAMIFENBOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C55AC0)
#define MDAMIFENBOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C55A40)
#define MDAMIFENBOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C557F0)
#define MDAMIFENBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C55B10)

inline static constexpr unsigned int MDAMIFENBOK_TypeDefinitionIndex = 15037;

class MDAMIFENBOK
{
public:
	::HBPGCLCFGCE KCEHKENCMFF; // 0x20
	::Il2CppArray<::KLBHENGBKDD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMIFENBOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMIFENBOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDAMIFENBOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMIFENBOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMIFENBOK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KLBHENGBKDD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KLBHENGBKDD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMIFENBOK_HEOCKCBIPIM_OFFSET))(this);
	}

	::KLBHENGBKDD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KLBHENGBKDD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDAMIFENBOK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
