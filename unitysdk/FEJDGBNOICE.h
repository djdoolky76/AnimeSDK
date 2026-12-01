#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEFGDPGLPLK.h"
#include "unitysdk/System/ValueTuple_2.h"

class BAPEKIKDFAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FEJDGBNOICE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B38A0)
#define FEJDGBNOICE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145B3C20)
#define FEJDGBNOICE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145B3B80)
#define FEJDGBNOICE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B39E0)
#define FEJDGBNOICE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B39D0)
#define FEJDGBNOICE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145B3A50)
#define FEJDGBNOICE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B3860)
#define FEJDGBNOICE__CTOR_OFFSET UNITYSDK_OFFSET(0x145B3A30)

inline static constexpr unsigned int FEJDGBNOICE_TypeDefinitionIndex = 12170;

class FEJDGBNOICE
{
public:
	::OEFGDPGLPLK KCEHKENCMFF; // 0x20
	::Il2CppArray<::BAPEKIKDFAO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJDGBNOICE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJDGBNOICE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FEJDGBNOICE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJDGBNOICE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJDGBNOICE_HLAKNAIHFME_OFFSET))(this);
	}

	::BAPEKIKDFAO* KEPAGLBPLBM(::System::Int32 JBKBHJFFICI, ::System::Int32 NIHLNFEODLA)
	{
		return ((::BAPEKIKDFAO*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FEJDGBNOICE_KEPAGLBPLBM_OFFSET))(this, JBKBHJFFICI, NIHLNFEODLA);
	}

	::BAPEKIKDFAO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BAPEKIKDFAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEJDGBNOICE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BAPEKIKDFAO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BAPEKIKDFAO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJDGBNOICE_HEOCKCBIPIM_OFFSET))(this);
	}
};
