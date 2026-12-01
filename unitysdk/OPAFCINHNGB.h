#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHLDFPOPLEA.h"

class FOOEELEMBNK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPAFCINHNGB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB492F0)
#define OPAFCINHNGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB494B0)
#define OPAFCINHNGB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB494A0)
#define OPAFCINHNGB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB49520)
#define OPAFCINHNGB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB492B0)
#define OPAFCINHNGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB49500)

inline static constexpr unsigned int OPAFCINHNGB_TypeDefinitionIndex = 15277;

class OPAFCINHNGB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FOOEELEMBNK*>* LHGKCHCNPEH; // 0x28
	::PHLDFPOPLEA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAFCINHNGB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAFCINHNGB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OPAFCINHNGB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAFCINHNGB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAFCINHNGB_HLAKNAIHFME_OFFSET))(this);
	}

	::FOOEELEMBNK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FOOEELEMBNK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPAFCINHNGB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
