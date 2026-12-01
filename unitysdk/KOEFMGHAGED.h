#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOEPBEPEOAP.h"

class PMANPGOFJHA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KOEFMGHAGED_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB71090)
#define KOEFMGHAGED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB71250)
#define KOEFMGHAGED_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB71240)
#define KOEFMGHAGED_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB71050)
#define KOEFMGHAGED__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB712A0)

inline static constexpr unsigned int KOEFMGHAGED_TypeDefinitionIndex = 17324;

class KOEFMGHAGED
{
public:
	::Il2CppArray<::PMANPGOFJHA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OOEPBEPEOAP KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEFMGHAGED__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEFMGHAGED_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOEFMGHAGED_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEFMGHAGED_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEFMGHAGED_HLAKNAIHFME_OFFSET))(this);
	}
};
