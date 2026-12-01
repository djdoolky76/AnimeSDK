#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLJDLLOFNML.h"

class NOCHCEBMFEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LJGBPOCMBLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C36FA0)
#define LJGBPOCMBLH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C37370)
#define LJGBPOCMBLH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C372D0)
#define LJGBPOCMBLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C37230)
#define LJGBPOCMBLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C371B0)
#define LJGBPOCMBLH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C37560)
#define LJGBPOCMBLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C36F60)
#define LJGBPOCMBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C37280)

inline static constexpr unsigned int LJGBPOCMBLH_TypeDefinitionIndex = 16867;

class LJGBPOCMBLH
{
public:
	::CLJDLLOFNML KCEHKENCMFF; // 0x20
	::Il2CppArray<::NOCHCEBMFEB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBPOCMBLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NOCHCEBMFEB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NOCHCEBMFEB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_HEOCKCBIPIM_OFFSET))(this);
	}

	::NOCHCEBMFEB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NOCHCEBMFEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NOCHCEBMFEB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NOCHCEBMFEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJGBPOCMBLH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
