#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFDOEOJEJJG.h"

class LNPEDAFIJND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OGHAIGFPPHL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D25F160)
#define OGHAIGFPPHL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D25F440)
#define OGHAIGFPPHL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D25F630)
#define OGHAIGFPPHL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D25F3F0)
#define OGHAIGFPPHL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D25F370)
#define OGHAIGFPPHL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D25F120)
#define OGHAIGFPPHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25F0D0)

inline static constexpr unsigned int OGHAIGFPPHL_TypeDefinitionIndex = 14073;

class OGHAIGFPPHL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FFDOEOJEJJG KCEHKENCMFF; // 0x28
	::Il2CppArray<::LNPEDAFIJND*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHAIGFPPHL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_HLAKNAIHFME_OFFSET))(this);
	}

	::LNPEDAFIJND* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LNPEDAFIJND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LNPEDAFIJND*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LNPEDAFIJND*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHAIGFPPHL_HEOCKCBIPIM_OFFSET))(this);
	}
};
