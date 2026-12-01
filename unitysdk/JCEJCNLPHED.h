#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NADJHLIDMCK.h"

class OBLNJFBFBJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JCEJCNLPHED_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9E830)
#define JCEJCNLPHED_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB9EE20)
#define JCEJCNLPHED_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB9ED80)
#define JCEJCNLPHED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9EAC0)
#define JCEJCNLPHED_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9EA40)
#define JCEJCNLPHED_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB9EB60)
#define JCEJCNLPHED_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9E7F0)
#define JCEJCNLPHED__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9EB10)

inline static constexpr unsigned int JCEJCNLPHED_TypeDefinitionIndex = 13222;

class JCEJCNLPHED
{
public:
	::NADJHLIDMCK KCEHKENCMFF; // 0x20
	::Il2CppArray<::OBLNJFBFBJL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNLPHED__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNLPHED_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JCEJCNLPHED_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNLPHED_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNLPHED_HLAKNAIHFME_OFFSET))(this);
	}

	::OBLNJFBFBJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBLNJFBFBJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCEJCNLPHED_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBLNJFBFBJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBLNJFBFBJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNLPHED_HEOCKCBIPIM_OFFSET))(this);
	}

	::OBLNJFBFBJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBLNJFBFBJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCEJCNLPHED_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
