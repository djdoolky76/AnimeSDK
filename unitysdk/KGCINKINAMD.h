#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNKLJAFMBHC.h"

class FOLCMALKFBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGCINKINAMD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C2BEE0)
#define KGCINKINAMD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C2C170)
#define KGCINKINAMD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C2C0F0)
#define KGCINKINAMD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C2C1C0)
#define KGCINKINAMD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C2BEA0)
#define KGCINKINAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2BE50)

inline static constexpr unsigned int KGCINKINAMD_TypeDefinitionIndex = 17079;

class KGCINKINAMD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GNKLJAFMBHC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FOLCMALKFBO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCINKINAMD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCINKINAMD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGCINKINAMD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCINKINAMD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCINKINAMD_HLAKNAIHFME_OFFSET))(this);
	}

	::FOLCMALKFBO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FOLCMALKFBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGCINKINAMD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
