#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CECKPOBPAEI.h"

class KOPNLHLAFAF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PGHDAPBAJMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0DA7D0)
#define PGHDAPBAJMG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0DABA0)
#define PGHDAPBAJMG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0DAB00)
#define PGHDAPBAJMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0DAA60)
#define PGHDAPBAJMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0DA9E0)
#define PGHDAPBAJMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0DA790)
#define PGHDAPBAJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DAAB0)

inline static constexpr unsigned int PGHDAPBAJMG_TypeDefinitionIndex = 14750;

class PGHDAPBAJMG
{
public:
	::Il2CppArray<::KOPNLHLAFAF*>* LHGKCHCNPEH; // 0x20
	::CECKPOBPAEI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHDAPBAJMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KOPNLHLAFAF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KOPNLHLAFAF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_HEOCKCBIPIM_OFFSET))(this);
	}

	::KOPNLHLAFAF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KOPNLHLAFAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGHDAPBAJMG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
