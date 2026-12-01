#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEHHKCOOPAA.h"

class FDCCLOMPNNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OLHGOHDPKGM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA29820)
#define OLHGOHDPKGM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA29AB0)
#define OLHGOHDPKGM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA29A30)
#define OLHGOHDPKGM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA29B00)
#define OLHGOHDPKGM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA297E0)
#define OLHGOHDPKGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA29790)

inline static constexpr unsigned int OLHGOHDPKGM_TypeDefinitionIndex = 17935;

class OLHGOHDPKGM
{
public:
	::Il2CppArray<::FDCCLOMPNNG*>* LHGKCHCNPEH; // 0x20
	::MEHHKCOOPAA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHGOHDPKGM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHGOHDPKGM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLHGOHDPKGM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHGOHDPKGM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHGOHDPKGM_HLAKNAIHFME_OFFSET))(this);
	}

	::FDCCLOMPNNG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FDCCLOMPNNG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLHGOHDPKGM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
