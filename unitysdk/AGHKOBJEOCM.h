#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHBIHFOCBDD.h"
#include "unitysdk/Foundation/AssetPath.h"

class EPEMOENIEOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AGHKOBJEOCM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19097BE0)
#define AGHKOBJEOCM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19098630)
#define AGHKOBJEOCM_GJCKCNIBFBF_OFFSET UNITYSDK_OFFSET(0x19097F10)
#define AGHKOBJEOCM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190982A0)
#define AGHKOBJEOCM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19097E70)
#define AGHKOBJEOCM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19097DF0)
#define AGHKOBJEOCM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19097BA0)
#define AGHKOBJEOCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19097EC0)

inline static constexpr unsigned int AGHKOBJEOCM_TypeDefinitionIndex = 14171;

class AGHKOBJEOCM
{
public:
	::GHBIHFOCBDD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::EPEMOENIEOP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKOBJEOCM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_HLAKNAIHFME_OFFSET))(this);
	}

	::Foundation::AssetPath GJCKCNIBFBF(::System::String* NEMKIJAJPDC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_GJCKCNIBFBF_OFFSET))(this, NEMKIJAJPDC);
	}

	::EPEMOENIEOP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPEMOENIEOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EPEMOENIEOP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EPEMOENIEOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKOBJEOCM_HEOCKCBIPIM_OFFSET))(this);
	}
};
