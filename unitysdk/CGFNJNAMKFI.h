#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPFBHHNCOBO.h"

class DKKHPKHHBOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CGFNJNAMKFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CEE1F0)
#define CGFNJNAMKFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CEE480)
#define CGFNJNAMKFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CEE400)
#define CGFNJNAMKFI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CEE520)
#define CGFNJNAMKFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CEE1B0)
#define CGFNJNAMKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16CEE4D0)

inline static constexpr unsigned int CGFNJNAMKFI_TypeDefinitionIndex = 15662;

class CGFNJNAMKFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DKKHPKHHBOA*>* LHGKCHCNPEH; // 0x28
	::DPFBHHNCOBO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFNJNAMKFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFNJNAMKFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGFNJNAMKFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFNJNAMKFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFNJNAMKFI_HLAKNAIHFME_OFFSET))(this);
	}

	::DKKHPKHHBOA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKKHPKHHBOA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGFNJNAMKFI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
