#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNJDPEEOMAM.h"

class HADMMFCDLOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMILLJIJNEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AF73F0)
#define DMILLJIJNEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AF75B0)
#define DMILLJIJNEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AF75A0)
#define DMILLJIJNEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AF73B0)
#define DMILLJIJNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF7600)

inline static constexpr unsigned int DMILLJIJNEI_TypeDefinitionIndex = 14838;

class DMILLJIJNEI
{
public:
	::Il2CppArray<::HADMMFCDLOF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FNJDPEEOMAM KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMILLJIJNEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMILLJIJNEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMILLJIJNEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMILLJIJNEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMILLJIJNEI_HLAKNAIHFME_OFFSET))(this);
	}
};
