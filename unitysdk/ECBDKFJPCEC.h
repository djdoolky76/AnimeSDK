#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDPCOHGFPME.h"

class KABNOIBHMEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECBDKFJPCEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C5610)
#define ECBDKFJPCEC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C58E0)
#define ECBDKFJPCEC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C5840)
#define ECBDKFJPCEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C57D0)
#define ECBDKFJPCEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C57C0)
#define ECBDKFJPCEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C55D0)
#define ECBDKFJPCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x190C5820)

inline static constexpr unsigned int ECBDKFJPCEC_TypeDefinitionIndex = 16182;

class ECBDKFJPCEC
{
public:
	::GDPCOHGFPME KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KABNOIBHMEN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBDKFJPCEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KABNOIBHMEN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KABNOIBHMEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_HEOCKCBIPIM_OFFSET))(this);
	}

	::KABNOIBHMEN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KABNOIBHMEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECBDKFJPCEC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
