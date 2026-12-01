#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNNEBMEDLNH.h"

class HLNBNMFEMKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IOKGPMBBBMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DEA30)
#define IOKGPMBBBMG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141DEE00)
#define IOKGPMBBBMG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141DED60)
#define IOKGPMBBBMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DECC0)
#define IOKGPMBBBMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DEC40)
#define IOKGPMBBBMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DE9F0)
#define IOKGPMBBBMG__CTOR_OFFSET UNITYSDK_OFFSET(0x141DED10)

inline static constexpr unsigned int IOKGPMBBBMG_TypeDefinitionIndex = 10299;

class IOKGPMBBBMG
{
public:
	::HNNEBMEDLNH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HLNBNMFEMKL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKGPMBBBMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HLNBNMFEMKL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HLNBNMFEMKL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_HEOCKCBIPIM_OFFSET))(this);
	}

	::HLNBNMFEMKL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HLNBNMFEMKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOKGPMBBBMG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
