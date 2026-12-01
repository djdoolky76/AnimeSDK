#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJAPMBKLNAL.h"

class JFLOGDLBBPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FDKGMHJGLAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19041AC0)
#define FDKGMHJGLAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19041D50)
#define FDKGMHJGLAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19041CD0)
#define FDKGMHJGLAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19041DF0)
#define FDKGMHJGLAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19041A80)
#define FDKGMHJGLAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19041DA0)

inline static constexpr unsigned int FDKGMHJGLAF_TypeDefinitionIndex = 14891;

class FDKGMHJGLAF
{
public:
	::LJAPMBKLNAL KCEHKENCMFF; // 0x20
	::Il2CppArray<::JFLOGDLBBPP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKGMHJGLAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKGMHJGLAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FDKGMHJGLAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKGMHJGLAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKGMHJGLAF_HLAKNAIHFME_OFFSET))(this);
	}

	::JFLOGDLBBPP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFLOGDLBBPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDKGMHJGLAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
