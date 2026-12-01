#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBEGJEOPLCN.h"

class KKHCMOIIOBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KBDPAJJHLBE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C3B200)
#define KBDPAJJHLBE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C3B7F0)
#define KBDPAJJHLBE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C3B750)
#define KBDPAJJHLBE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C3B490)
#define KBDPAJJHLBE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C3B410)
#define KBDPAJJHLBE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C3B530)
#define KBDPAJJHLBE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C3B1C0)
#define KBDPAJJHLBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3B4E0)

inline static constexpr unsigned int KBDPAJJHLBE_TypeDefinitionIndex = 14214;

class KBDPAJJHLBE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::GBEGJEOPLCN KCEHKENCMFF; // 0x30
	::Il2CppArray<::KKHCMOIIOBJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDPAJJHLBE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_HLAKNAIHFME_OFFSET))(this);
	}

	::KKHCMOIIOBJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKHCMOIIOBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKHCMOIIOBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKHCMOIIOBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_HEOCKCBIPIM_OFFSET))(this);
	}

	::KKHCMOIIOBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKHCMOIIOBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBDPAJJHLBE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
