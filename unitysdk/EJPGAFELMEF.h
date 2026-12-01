#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMBMAKFBMCI.h"

class LPBIGMGGEIL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EJPGAFELMEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152A29E0)
#define EJPGAFELMEF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x152A2D10)
#define EJPGAFELMEF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x152A2F00)
#define EJPGAFELMEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152A2C70)
#define EJPGAFELMEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152A2BF0)
#define EJPGAFELMEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152A29A0)
#define EJPGAFELMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x152A2CC0)

inline static constexpr unsigned int EJPGAFELMEF_TypeDefinitionIndex = 13856;

class EJPGAFELMEF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AMBMAKFBMCI KCEHKENCMFF; // 0x30
	::Il2CppArray<::LPBIGMGGEIL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGAFELMEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGAFELMEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJPGAFELMEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGAFELMEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGAFELMEF_HLAKNAIHFME_OFFSET))(this);
	}

	::LPBIGMGGEIL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LPBIGMGGEIL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJPGAFELMEF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LPBIGMGGEIL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LPBIGMGGEIL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGAFELMEF_HEOCKCBIPIM_OFFSET))(this);
	}
};
