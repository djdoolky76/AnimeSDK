#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLLKGPIHIKP.h"

class MHEAPMMPAGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BJMIOJJHFLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D20B0)
#define BJMIOJJHFLP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149D2480)
#define BJMIOJJHFLP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149D23E0)
#define BJMIOJJHFLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D2340)
#define BJMIOJJHFLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D22C0)
#define BJMIOJJHFLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D2070)
#define BJMIOJJHFLP__CTOR_OFFSET UNITYSDK_OFFSET(0x149D2390)

inline static constexpr unsigned int BJMIOJJHFLP_TypeDefinitionIndex = 17922;

class BJMIOJJHFLP
{
public:
	::Il2CppArray<::MHEAPMMPAGF*>* LHGKCHCNPEH; // 0x20
	::GLLKGPIHIKP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMIOJJHFLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MHEAPMMPAGF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MHEAPMMPAGF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_HEOCKCBIPIM_OFFSET))(this);
	}

	::MHEAPMMPAGF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MHEAPMMPAGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJMIOJJHFLP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
