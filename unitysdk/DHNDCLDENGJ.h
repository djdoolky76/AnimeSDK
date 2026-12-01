#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADLEJOEJGLE.h"

class ECIBHMIBKOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DHNDCLDENGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B317D0)
#define DHNDCLDENGJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B31BA0)
#define DHNDCLDENGJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B31B00)
#define DHNDCLDENGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B31A60)
#define DHNDCLDENGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B319E0)
#define DHNDCLDENGJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B31D60)
#define DHNDCLDENGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B31790)
#define DHNDCLDENGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B31AB0)

inline static constexpr unsigned int DHNDCLDENGJ_TypeDefinitionIndex = 11987;

class DHNDCLDENGJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::ECIBHMIBKOA*>* LHGKCHCNPEH; // 0x28
	::ADLEJOEJGLE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDCLDENGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ECIBHMIBKOA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ECIBHMIBKOA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::ECIBHMIBKOA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ECIBHMIBKOA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ECIBHMIBKOA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ECIBHMIBKOA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHNDCLDENGJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
