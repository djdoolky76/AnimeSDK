#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHJNDHAAIG.h"

class MDIHINCKGAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KOAJFJJNPND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14971D70)
#define KOAJFJJNPND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14972140)
#define KOAJFJJNPND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149720A0)
#define KOAJFJJNPND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14972000)
#define KOAJFJJNPND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14971F80)
#define KOAJFJJNPND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14972310)
#define KOAJFJJNPND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14971D30)
#define KOAJFJJNPND__CTOR_OFFSET UNITYSDK_OFFSET(0x14972050)

inline static constexpr unsigned int KOAJFJJNPND_TypeDefinitionIndex = 10376;

class KOAJFJJNPND
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EOHJNDHAAIG KCEHKENCMFF; // 0x30
	::Il2CppArray<::MDIHINCKGAO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAJFJJNPND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAJFJJNPND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOAJFJJNPND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAJFJJNPND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAJFJJNPND_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MDIHINCKGAO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MDIHINCKGAO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAJFJJNPND_HEOCKCBIPIM_OFFSET))(this);
	}

	::MDIHINCKGAO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MDIHINCKGAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOAJFJJNPND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MDIHINCKGAO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDIHINCKGAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOAJFJJNPND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
