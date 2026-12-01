#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAEMHDGDFDA.h"

class ABEKKOPLAFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCBMJEBAKGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1935DF90)
#define FCBMJEBAKGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1935E150)
#define FCBMJEBAKGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1935E140)
#define FCBMJEBAKGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1935DF50)
#define FCBMJEBAKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1935E1A0)

inline static constexpr unsigned int FCBMJEBAKGH_TypeDefinitionIndex = 17772;

class FCBMJEBAKGH
{
public:
	::Il2CppArray<::ABEKKOPLAFI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KAEMHDGDFDA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBMJEBAKGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBMJEBAKGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCBMJEBAKGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBMJEBAKGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBMJEBAKGH_HLAKNAIHFME_OFFSET))(this);
	}
};
