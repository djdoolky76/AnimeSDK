#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEMOMMDDGJC.h"

class FGMEIHGEOII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FLEHCKMGDNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AF140)
#define FLEHCKMGDNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152AF3D0)
#define FLEHCKMGDNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AF350)
#define FLEHCKMGDNG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152AF470)
#define FLEHCKMGDNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AF100)
#define FLEHCKMGDNG__CTOR_OFFSET UNITYSDK_OFFSET(0x152AF420)

inline static constexpr unsigned int FLEHCKMGDNG_TypeDefinitionIndex = 16102;

class FLEHCKMGDNG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::FGMEIHGEOII*>* LHGKCHCNPEH; // 0x30
	::OEMOMMDDGJC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEHCKMGDNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEHCKMGDNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLEHCKMGDNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEHCKMGDNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEHCKMGDNG_HLAKNAIHFME_OFFSET))(this);
	}

	::FGMEIHGEOII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGMEIHGEOII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEHCKMGDNG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
