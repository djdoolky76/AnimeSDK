#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODEPPCAFBPG.h"

class FGEBNLOGJHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APNFHBONJPL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1688E5E0)
#define APNFHBONJPL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1688E7A0)
#define APNFHBONJPL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1688E790)
#define APNFHBONJPL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1688E5A0)
#define APNFHBONJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1688E7F0)

inline static constexpr unsigned int APNFHBONJPL_TypeDefinitionIndex = 12186;

class APNFHBONJPL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ODEPPCAFBPG KCEHKENCMFF; // 0x28
	::Il2CppArray<::FGEBNLOGJHO*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNFHBONJPL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APNFHBONJPL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APNFHBONJPL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNFHBONJPL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNFHBONJPL_HLAKNAIHFME_OFFSET))(this);
	}
};
