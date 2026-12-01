#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIKLNHOENI.h"

class NMLFMAOGMDA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKCODEKELLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AE7C0)
#define FKCODEKELLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152AE980)
#define FKCODEKELLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AE970)
#define FKCODEKELLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AE780)
#define FKCODEKELLF__CTOR_OFFSET UNITYSDK_OFFSET(0x152AE9D0)

inline static constexpr unsigned int FKCODEKELLF_TypeDefinitionIndex = 13099;

class FKCODEKELLF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NMLFMAOGMDA*>* LHGKCHCNPEH; // 0x28
	::DLIKLNHOENI KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCODEKELLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCODEKELLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKCODEKELLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCODEKELLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCODEKELLF_HLAKNAIHFME_OFFSET))(this);
	}
};
