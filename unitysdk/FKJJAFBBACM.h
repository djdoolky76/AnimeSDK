#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDGNPALFBEJ.h"

class OMKABKCDIHB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKJJAFBBACM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1536FBA0)
#define FKJJAFBBACM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1536FD60)
#define FKJJAFBBACM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1536FD50)
#define FKJJAFBBACM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1536FDD0)
#define FKJJAFBBACM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1536FB60)
#define FKJJAFBBACM__CTOR_OFFSET UNITYSDK_OFFSET(0x1536FDB0)

inline static constexpr unsigned int FKJJAFBBACM_TypeDefinitionIndex = 13722;

class FKJJAFBBACM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GDGNPALFBEJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::OMKABKCDIHB*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJAFBBACM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJAFBBACM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKJJAFBBACM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJAFBBACM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJAFBBACM_HLAKNAIHFME_OFFSET))(this);
	}

	::OMKABKCDIHB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OMKABKCDIHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKJJAFBBACM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
