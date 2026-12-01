#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAAPPDIHOAK.h"

class CIKFIEPEBHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHEIBINJILI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD5000)
#define AHEIBINJILI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD51C0)
#define AHEIBINJILI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD51B0)
#define AHEIBINJILI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CD5230)
#define AHEIBINJILI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD4FC0)
#define AHEIBINJILI__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD5210)

inline static constexpr unsigned int AHEIBINJILI_TypeDefinitionIndex = 13969;

class AHEIBINJILI
{
public:
	::Il2CppArray<::CIKFIEPEBHM*>* LHGKCHCNPEH; // 0x20
	::EAAPPDIHOAK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIBINJILI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIBINJILI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AHEIBINJILI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIBINJILI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIBINJILI_HLAKNAIHFME_OFFSET))(this);
	}

	::CIKFIEPEBHM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CIKFIEPEBHM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHEIBINJILI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
