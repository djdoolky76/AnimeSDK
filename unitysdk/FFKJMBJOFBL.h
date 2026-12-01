#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAGOGEPLLFF.h"

class AGFDKNJIGBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FFKJMBJOFBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17997D90)
#define FFKJMBJOFBL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17998110)
#define FFKJMBJOFBL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17998070)
#define FFKJMBJOFBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17998020)
#define FFKJMBJOFBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17997FA0)
#define FFKJMBJOFBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x179982D0)
#define FFKJMBJOFBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17997D50)
#define FFKJMBJOFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17997D00)

inline static constexpr unsigned int FFKJMBJOFBL_TypeDefinitionIndex = 12697;

class FFKJMBJOFBL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PAGOGEPLLFF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::AGFDKNJIGBN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJMBJOFBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AGFDKNJIGBN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AGFDKNJIGBN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_HEOCKCBIPIM_OFFSET))(this);
	}

	::AGFDKNJIGBN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGFDKNJIGBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AGFDKNJIGBN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AGFDKNJIGBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFKJMBJOFBL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
