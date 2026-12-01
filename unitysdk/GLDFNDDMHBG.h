#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENHCLEMPKK.h"

class MGLNKLGFDDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLDFNDDMHBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188EC7A0)
#define GLDFNDDMHBG_BCFFOMGDIPM_OFFSET UNITYSDK_OFFSET(0x188ECF10)
#define GLDFNDDMHBG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x188ECAD0)
#define GLDFNDDMHBG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x188ECD80)
#define GLDFNDDMHBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188ECA30)
#define GLDFNDDMHBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188EC9B0)
#define GLDFNDDMHBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188EC760)
#define GLDFNDDMHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x188ECA80)

inline static constexpr unsigned int GLDFNDDMHBG_TypeDefinitionIndex = 13291;

class GLDFNDDMHBG
{
public:
	::Il2CppArray<::MGLNKLGFDDM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MENHCLEMPKK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDFNDDMHBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_HLAKNAIHFME_OFFSET))(this);
	}

	::MGLNKLGFDDM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MGLNKLGFDDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MGLNKLGFDDM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MGLNKLGFDDM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_HEOCKCBIPIM_OFFSET))(this);
	}

	::MGLNKLGFDDM* BCFFOMGDIPM(::System::Int32 NAOOJMBJMCH, ::System::Int32 AJCMKGELHAN)
	{
		return ((::MGLNKLGFDDM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GLDFNDDMHBG_BCFFOMGDIPM_OFFSET))(this, NAOOJMBJMCH, AJCMKGELHAN);
	}
};
