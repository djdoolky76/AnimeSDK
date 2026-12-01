#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILPHKCHKBHL.h"

class ENMFNCFENKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAHBAKGBHOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1892ED60)
#define MAHBAKGBHOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1892EF20)
#define MAHBAKGBHOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1892EF10)
#define MAHBAKGBHOG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1892EF90)
#define MAHBAKGBHOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1892ED20)
#define MAHBAKGBHOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1892EF70)

inline static constexpr unsigned int MAHBAKGBHOG_TypeDefinitionIndex = 9184;

class MAHBAKGBHOG
{
public:
	::ILPHKCHKBHL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::ENMFNCFENKP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHBAKGBHOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHBAKGBHOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAHBAKGBHOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHBAKGBHOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHBAKGBHOG_HLAKNAIHFME_OFFSET))(this);
	}

	::ENMFNCFENKP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENMFNCFENKP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAHBAKGBHOG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
