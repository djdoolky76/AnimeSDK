#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLBNJGJDPMP.h"

class DKENCCLLBJE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NJEDHGIKOMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B2950)
#define NJEDHGIKOMF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7B2D20)
#define NJEDHGIKOMF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7B2C80)
#define NJEDHGIKOMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B2BE0)
#define NJEDHGIKOMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B2B60)
#define NJEDHGIKOMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B2910)
#define NJEDHGIKOMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2C30)

inline static constexpr unsigned int NJEDHGIKOMF_TypeDefinitionIndex = 12825;

class NJEDHGIKOMF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KLBNJGJDPMP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::DKENCCLLBJE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDHGIKOMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DKENCCLLBJE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DKENCCLLBJE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_HEOCKCBIPIM_OFFSET))(this);
	}

	::DKENCCLLBJE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DKENCCLLBJE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJEDHGIKOMF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
