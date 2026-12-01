#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJIGIPCCFMK.h"

class HAAPJKDGFMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FEGGNOHNOJH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DE4E40)
#define FEGGNOHNOJH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DE53A0)
#define FEGGNOHNOJH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DE5590)
#define FEGGNOHNOJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE50D0)
#define FEGGNOHNOJH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE5050)
#define FEGGNOHNOJH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE5170)
#define FEGGNOHNOJH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE4E00)
#define FEGGNOHNOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE5120)

inline static constexpr unsigned int FEGGNOHNOJH_TypeDefinitionIndex = 16344;

class FEGGNOHNOJH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NJIGIPCCFMK KCEHKENCMFF; // 0x28
	::Il2CppArray<::HAAPJKDGFMM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGNOHNOJH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_HLAKNAIHFME_OFFSET))(this);
	}

	::HAAPJKDGFMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HAAPJKDGFMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HAAPJKDGFMM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HAAPJKDGFMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HAAPJKDGFMM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HAAPJKDGFMM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGNOHNOJH_HEOCKCBIPIM_OFFSET))(this);
	}
};
