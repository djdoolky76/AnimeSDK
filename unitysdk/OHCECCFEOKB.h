#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEMPEHKGPEM.h"

class GIEEDPFPLBE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OHCECCFEOKB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB95DC0)
#define OHCECCFEOKB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB96190)
#define OHCECCFEOKB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB960F0)
#define OHCECCFEOKB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB96050)
#define OHCECCFEOKB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB95FD0)
#define OHCECCFEOKB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB95D80)
#define OHCECCFEOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB960A0)

inline static constexpr unsigned int OHCECCFEOKB_TypeDefinitionIndex = 11907;

class OHCECCFEOKB
{
public:
	::FEMPEHKGPEM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GIEEDPFPLBE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCECCFEOKB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCECCFEOKB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHCECCFEOKB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCECCFEOKB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCECCFEOKB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GIEEDPFPLBE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GIEEDPFPLBE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCECCFEOKB_HEOCKCBIPIM_OFFSET))(this);
	}

	::GIEEDPFPLBE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GIEEDPFPLBE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHCECCFEOKB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
