#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCGAJEGMLN.h"

class LPHELMOCDBE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ANHOGLIKHLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17ACF5F0)
#define ANHOGLIKHLD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17ACF9C0)
#define ANHOGLIKHLD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17ACF920)
#define ANHOGLIKHLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ACF880)
#define ANHOGLIKHLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ACF800)
#define ANHOGLIKHLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ACF5B0)
#define ANHOGLIKHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17ACF8D0)

inline static constexpr unsigned int ANHOGLIKHLD_TypeDefinitionIndex = 12693;

class ANHOGLIKHLD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::LPHELMOCDBE*>* LHGKCHCNPEH; // 0x28
	::ONCGAJEGMLN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHOGLIKHLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LPHELMOCDBE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LPHELMOCDBE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_HEOCKCBIPIM_OFFSET))(this);
	}

	::LPHELMOCDBE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LPHELMOCDBE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANHOGLIKHLD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
