#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBMPIHIKJEH.h"

class JGDCLJPLKCG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECENMNPKDKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B3AAA0)
#define ECENMNPKDKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B3AC60)
#define ECENMNPKDKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B3AC50)
#define ECENMNPKDKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B3AA60)
#define ECENMNPKDKP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3ACB0)

inline static constexpr unsigned int ECENMNPKDKP_TypeDefinitionIndex = 10915;

class ECENMNPKDKP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JGDCLJPLKCG*>* LHGKCHCNPEH; // 0x28
	::HBMPIHIKJEH KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECENMNPKDKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECENMNPKDKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECENMNPKDKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECENMNPKDKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECENMNPKDKP_HLAKNAIHFME_OFFSET))(this);
	}
};
