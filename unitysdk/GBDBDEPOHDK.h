#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APABHFDKPPN.h"

class EGEOEEHMADM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GBDBDEPOHDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1904A150)
#define GBDBDEPOHDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1904A520)
#define GBDBDEPOHDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1904A480)
#define GBDBDEPOHDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1904A3E0)
#define GBDBDEPOHDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1904A360)
#define GBDBDEPOHDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1904A110)
#define GBDBDEPOHDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1904A430)

inline static constexpr unsigned int GBDBDEPOHDK_TypeDefinitionIndex = 15422;

class GBDBDEPOHDK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::APABHFDKPPN KCEHKENCMFF; // 0x28
	::Il2CppArray<::EGEOEEHMADM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDBDEPOHDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EGEOEEHMADM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EGEOEEHMADM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_HEOCKCBIPIM_OFFSET))(this);
	}

	::EGEOEEHMADM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EGEOEEHMADM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBDBDEPOHDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
