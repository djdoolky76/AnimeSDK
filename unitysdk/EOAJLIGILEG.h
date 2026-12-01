#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLJJPKHJKCM.h"

class OAOGAMPOGAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EOAJLIGILEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903DDC0)
#define EOAJLIGILEG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1903E140)
#define EOAJLIGILEG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1903E0A0)
#define EOAJLIGILEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903E050)
#define EOAJLIGILEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903DFD0)
#define EOAJLIGILEG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1903E300)
#define EOAJLIGILEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903DD80)
#define EOAJLIGILEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1903DD30)

inline static constexpr unsigned int EOAJLIGILEG_TypeDefinitionIndex = 12098;

class EOAJLIGILEG
{
public:
	::Il2CppArray<::OAOGAMPOGAB*>* LHGKCHCNPEH; // 0x20
	::HLJJPKHJKCM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAJLIGILEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAJLIGILEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOAJLIGILEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAJLIGILEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAJLIGILEG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OAOGAMPOGAB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OAOGAMPOGAB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAJLIGILEG_HEOCKCBIPIM_OFFSET))(this);
	}

	::OAOGAMPOGAB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAOGAMPOGAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOAJLIGILEG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::OAOGAMPOGAB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OAOGAMPOGAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOAJLIGILEG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
