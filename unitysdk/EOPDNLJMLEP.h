#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODGOMIIJINN.h"

class OCIKKBGNALD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EOPDNLJMLEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F9E1B0)
#define EOPDNLJMLEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F9E440)
#define EOPDNLJMLEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F9E3C0)
#define EOPDNLJMLEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F9E4E0)
#define EOPDNLJMLEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F9E170)
#define EOPDNLJMLEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9E490)

inline static constexpr unsigned int EOPDNLJMLEP_TypeDefinitionIndex = 9938;

class EOPDNLJMLEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OCIKKBGNALD*>* LHGKCHCNPEH; // 0x28
	::ODGOMIIJINN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDNLJMLEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDNLJMLEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOPDNLJMLEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDNLJMLEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDNLJMLEP_HLAKNAIHFME_OFFSET))(this);
	}

	::OCIKKBGNALD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCIKKBGNALD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOPDNLJMLEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
