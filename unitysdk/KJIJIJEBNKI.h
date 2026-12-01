#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHMAIHPFCAM.h"

class ANEIBPFDIBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KJIJIJEBNKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14578110)
#define KJIJIJEBNKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14578440)
#define KJIJIJEBNKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14578630)
#define KJIJIJEBNKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145783A0)
#define KJIJIJEBNKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14578320)
#define KJIJIJEBNKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145780D0)
#define KJIJIJEBNKI__CTOR_OFFSET UNITYSDK_OFFSET(0x145783F0)

inline static constexpr unsigned int KJIJIJEBNKI_TypeDefinitionIndex = 14622;

class KJIJIJEBNKI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OHMAIHPFCAM KCEHKENCMFF; // 0x28
	::Il2CppArray<::ANEIBPFDIBC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIJIJEBNKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_HLAKNAIHFME_OFFSET))(this);
	}

	::ANEIBPFDIBC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ANEIBPFDIBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ANEIBPFDIBC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ANEIBPFDIBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIJIJEBNKI_HEOCKCBIPIM_OFFSET))(this);
	}
};
