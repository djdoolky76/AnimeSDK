#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBBGKDGEKKC.h"

class FBNNLOFHDBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENGKCHAAAHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C5EB0)
#define ENGKCHAAAHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C6070)
#define ENGKCHAAAHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C6060)
#define ENGKCHAAAHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C5E70)
#define ENGKCHAAAHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C60C0)

inline static constexpr unsigned int ENGKCHAAAHH_TypeDefinitionIndex = 16261;

class ENGKCHAAAHH
{
public:
	::FBBGKDGEKKC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::FBNNLOFHDBI*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGKCHAAAHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGKCHAAAHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENGKCHAAAHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGKCHAAAHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGKCHAAAHH_HLAKNAIHFME_OFFSET))(this);
	}
};
