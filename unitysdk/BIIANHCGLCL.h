#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLLOKNEEMAF.h"

class LPMKCLKCHBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BIIANHCGLCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149CF890)
#define BIIANHCGLCL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149CFBC0)
#define BIIANHCGLCL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149CFD80)
#define BIIANHCGLCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149CFB20)
#define BIIANHCGLCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149CFAA0)
#define BIIANHCGLCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149CF850)
#define BIIANHCGLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x149CFB70)

inline static constexpr unsigned int BIIANHCGLCL_TypeDefinitionIndex = 14041;

class BIIANHCGLCL
{
public:
	::Il2CppArray<::LPMKCLKCHBO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LLLOKNEEMAF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIANHCGLCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIANHCGLCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BIIANHCGLCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIANHCGLCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIANHCGLCL_HLAKNAIHFME_OFFSET))(this);
	}

	::LPMKCLKCHBO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LPMKCLKCHBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIIANHCGLCL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LPMKCLKCHBO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LPMKCLKCHBO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIANHCGLCL_HEOCKCBIPIM_OFFSET))(this);
	}
};
