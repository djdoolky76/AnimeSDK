#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONDDJCGPPOG.h"

class JHACEELEEJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMHNMBNKGFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141C2270)
#define GMHNMBNKGFJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141C25A0)
#define GMHNMBNKGFJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141C2760)
#define GMHNMBNKGFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141C2500)
#define GMHNMBNKGFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141C2480)
#define GMHNMBNKGFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141C2800)
#define GMHNMBNKGFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141C2230)
#define GMHNMBNKGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x141C2550)

inline static constexpr unsigned int GMHNMBNKGFJ_TypeDefinitionIndex = 13201;

class GMHNMBNKGFJ
{
public:
	::Il2CppArray<::JHACEELEEJN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::ONDDJCGPPOG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::JHACEELEEJN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JHACEELEEJN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JHACEELEEJN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JHACEELEEJN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::JHACEELEEJN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JHACEELEEJN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHNMBNKGFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
