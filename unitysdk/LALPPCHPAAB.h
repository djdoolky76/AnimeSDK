#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBIKCMBLOEG.h"

class CKGFKFCJHMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LALPPCHPAAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D1B40)
#define LALPPCHPAAB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158D1F10)
#define LALPPCHPAAB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158D1E70)
#define LALPPCHPAAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D1DD0)
#define LALPPCHPAAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D1D50)
#define LALPPCHPAAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D1B00)
#define LALPPCHPAAB__CTOR_OFFSET UNITYSDK_OFFSET(0x158D1E20)

inline static constexpr unsigned int LALPPCHPAAB_TypeDefinitionIndex = 10256;

class LALPPCHPAAB
{
public:
	::Il2CppArray<::CKGFKFCJHMB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::FBIKCMBLOEG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALPPCHPAAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALPPCHPAAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LALPPCHPAAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALPPCHPAAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALPPCHPAAB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CKGFKFCJHMB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CKGFKFCJHMB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALPPCHPAAB_HEOCKCBIPIM_OFFSET))(this);
	}

	::CKGFKFCJHMB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CKGFKFCJHMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LALPPCHPAAB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
