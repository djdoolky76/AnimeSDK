#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPLJAJEFBJ.h"

class EEJMBGIJEIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ALFJLGLAPGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15334C90)
#define ALFJLGLAPGD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15335060)
#define ALFJLGLAPGD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15334FC0)
#define ALFJLGLAPGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15334F20)
#define ALFJLGLAPGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15334EA0)
#define ALFJLGLAPGD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15335220)
#define ALFJLGLAPGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15334C50)
#define ALFJLGLAPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15334F70)

inline static constexpr unsigned int ALFJLGLAPGD_TypeDefinitionIndex = 10416;

class ALFJLGLAPGD
{
public:
	::CKPLJAJEFBJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::EEJMBGIJEIJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFJLGLAPGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EEJMBGIJEIJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EEJMBGIJEIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_HEOCKCBIPIM_OFFSET))(this);
	}

	::EEJMBGIJEIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEJMBGIJEIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EEJMBGIJEIJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EEJMBGIJEIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALFJLGLAPGD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
