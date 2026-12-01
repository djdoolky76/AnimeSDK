#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDCAKKIJCAG.h"

class JKDFKKFFDCM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IGKIOCFGJBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17435730)
#define IGKIOCFGJBM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17435A60)
#define IGKIOCFGJBM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17435C50)
#define IGKIOCFGJBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174359C0)
#define IGKIOCFGJBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17435940)
#define IGKIOCFGJBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174356F0)
#define IGKIOCFGJBM__CTOR_OFFSET UNITYSDK_OFFSET(0x17435A10)

inline static constexpr unsigned int IGKIOCFGJBM_TypeDefinitionIndex = 14090;

class IGKIOCFGJBM
{
public:
	::Il2CppArray<::JKDFKKFFDCM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IDCAKKIJCAG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKIOCFGJBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_HLAKNAIHFME_OFFSET))(this);
	}

	::JKDFKKFFDCM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKDFKKFFDCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JKDFKKFFDCM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JKDFKKFFDCM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKIOCFGJBM_HEOCKCBIPIM_OFFSET))(this);
	}
};
