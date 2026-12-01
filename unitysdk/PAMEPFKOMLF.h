#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCAKNBHMCDN.h"

class NKAHENNOBJI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAMEPFKOMLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15D4F0)
#define PAMEPFKOMLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15D6B0)
#define PAMEPFKOMLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15D6A0)
#define PAMEPFKOMLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15D4B0)
#define PAMEPFKOMLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15D700)

inline static constexpr unsigned int PAMEPFKOMLF_TypeDefinitionIndex = 15571;

class PAMEPFKOMLF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NKAHENNOBJI*>* LHGKCHCNPEH; // 0x28
	::KCAKNBHMCDN KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMEPFKOMLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMEPFKOMLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAMEPFKOMLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMEPFKOMLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMEPFKOMLF_HLAKNAIHFME_OFFSET))(this);
	}
};
