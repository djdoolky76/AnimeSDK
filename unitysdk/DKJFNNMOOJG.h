#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELKFLFNAOL.h"

class LNHCIGLBAAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DKJFNNMOOJG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F90A30)
#define DKJFNNMOOJG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F90D60)
#define DKJFNNMOOJG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F90F20)
#define DKJFNNMOOJG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F90CC0)
#define DKJFNNMOOJG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F90C40)
#define DKJFNNMOOJG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F909F0)
#define DKJFNNMOOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F90D10)

inline static constexpr unsigned int DKJFNNMOOJG_TypeDefinitionIndex = 14575;

class DKJFNNMOOJG
{
public:
	::Il2CppArray<::LNHCIGLBAAE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NELKFLFNAOL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJFNNMOOJG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_HLAKNAIHFME_OFFSET))(this);
	}

	::LNHCIGLBAAE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LNHCIGLBAAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LNHCIGLBAAE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LNHCIGLBAAE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJFNNMOOJG_HEOCKCBIPIM_OFFSET))(this);
	}
};
