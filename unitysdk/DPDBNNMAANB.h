#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOAILALCHBL.h"

class PAHHPGBLGCE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DPDBNNMAANB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19038DA0)
#define DPDBNNMAANB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19039070)
#define DPDBNNMAANB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19038FD0)
#define DPDBNNMAANB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19038F60)
#define DPDBNNMAANB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19038F50)
#define DPDBNNMAANB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19038D60)
#define DPDBNNMAANB__CTOR_OFFSET UNITYSDK_OFFSET(0x19038FB0)

inline static constexpr unsigned int DPDBNNMAANB_TypeDefinitionIndex = 12583;

class DPDBNNMAANB
{
public:
	::MOAILALCHBL KCEHKENCMFF; // 0x20
	::Il2CppArray<::PAHHPGBLGCE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDBNNMAANB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDBNNMAANB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPDBNNMAANB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDBNNMAANB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDBNNMAANB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PAHHPGBLGCE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PAHHPGBLGCE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDBNNMAANB_HEOCKCBIPIM_OFFSET))(this);
	}

	::PAHHPGBLGCE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PAHHPGBLGCE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPDBNNMAANB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
