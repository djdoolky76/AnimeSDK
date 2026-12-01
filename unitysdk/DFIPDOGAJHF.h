#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFGHMNJJFBD.h"

class IBOOCJIDPKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DFIPDOGAJHF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190330B0)
#define DFIPDOGAJHF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19033480)
#define DFIPDOGAJHF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190333E0)
#define DFIPDOGAJHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19033340)
#define DFIPDOGAJHF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190332C0)
#define DFIPDOGAJHF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19033640)
#define DFIPDOGAJHF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19033070)
#define DFIPDOGAJHF__CTOR_OFFSET UNITYSDK_OFFSET(0x19033390)

inline static constexpr unsigned int DFIPDOGAJHF_TypeDefinitionIndex = 13431;

class DFIPDOGAJHF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::IBOOCJIDPKK*>* LHGKCHCNPEH; // 0x30
	::IFGHMNJJFBD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIPDOGAJHF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IBOOCJIDPKK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IBOOCJIDPKK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_HEOCKCBIPIM_OFFSET))(this);
	}

	::IBOOCJIDPKK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IBOOCJIDPKK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IBOOCJIDPKK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IBOOCJIDPKK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFIPDOGAJHF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
