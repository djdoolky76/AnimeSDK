#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBNNDOINFJL.h"

class JEOAAEHGCEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NKFPPCMFBBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDA99F0)
#define NKFPPCMFBBJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EDA9D20)
#define NKFPPCMFBBJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EDA9EE0)
#define NKFPPCMFBBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDA9C80)
#define NKFPPCMFBBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDA9C00)
#define NKFPPCMFBBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDA99B0)
#define NKFPPCMFBBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA9CD0)

inline static constexpr unsigned int NKFPPCMFBBJ_TypeDefinitionIndex = 11131;

class NKFPPCMFBBJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::JEOAAEHGCEM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::LBNNDOINFJL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::JEOAAEHGCEM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEOAAEHGCEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEOAAEHGCEM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEOAAEHGCEM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFPPCMFBBJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
