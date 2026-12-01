#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCONBCEIGHH.h"

class POPPEMLOIFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CDHJKJENOKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF86450)
#define CDHJKJENOKK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CF86780)
#define CDHJKJENOKK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CF86940)
#define CDHJKJENOKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF866E0)
#define CDHJKJENOKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF86660)
#define CDHJKJENOKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF86410)
#define CDHJKJENOKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF86730)

inline static constexpr unsigned int CDHJKJENOKK_TypeDefinitionIndex = 10136;

class CDHJKJENOKK
{
public:
	::Il2CppArray<::POPPEMLOIFF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::NCONBCEIGHH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJKJENOKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJKJENOKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDHJKJENOKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJKJENOKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJKJENOKK_HLAKNAIHFME_OFFSET))(this);
	}

	::POPPEMLOIFF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::POPPEMLOIFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDHJKJENOKK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::POPPEMLOIFF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::POPPEMLOIFF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJKJENOKK_HEOCKCBIPIM_OFFSET))(this);
	}
};
