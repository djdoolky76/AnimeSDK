#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPOPDPEELDH.h"

class GLAJECKJEPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFMAODAFCNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168872D0)
#define AFMAODAFCNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16887560)
#define AFMAODAFCNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168874E0)
#define AFMAODAFCNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16887600)
#define AFMAODAFCNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16887290)
#define AFMAODAFCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x168875B0)

inline static constexpr unsigned int AFMAODAFCNO_TypeDefinitionIndex = 17014;

class AFMAODAFCNO
{
public:
	::Il2CppArray<::GLAJECKJEPF*>* LHGKCHCNPEH; // 0x20
	::GPOPDPEELDH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAODAFCNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAODAFCNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFMAODAFCNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAODAFCNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAODAFCNO_HLAKNAIHFME_OFFSET))(this);
	}

	::GLAJECKJEPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLAJECKJEPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAODAFCNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
