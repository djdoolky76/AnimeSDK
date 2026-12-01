#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDJOCKFGNKA.h"

class GKNNBGCADDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LMLPHIBDJKB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB7A490)
#define LMLPHIBDJKB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB7A770)
#define LMLPHIBDJKB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB7A930)
#define LMLPHIBDJKB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB7A720)
#define LMLPHIBDJKB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB7A6A0)
#define LMLPHIBDJKB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB7A9D0)
#define LMLPHIBDJKB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB7A450)
#define LMLPHIBDJKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB7A400)

inline static constexpr unsigned int LMLPHIBDJKB_TypeDefinitionIndex = 10577;

class LMLPHIBDJKB
{
public:
	::EDJOCKFGNKA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GKNNBGCADDF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHIBDJKB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_HLAKNAIHFME_OFFSET))(this);
	}

	::GKNNBGCADDF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GKNNBGCADDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GKNNBGCADDF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GKNNBGCADDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_HEOCKCBIPIM_OFFSET))(this);
	}

	::GKNNBGCADDF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKNNBGCADDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMLPHIBDJKB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
