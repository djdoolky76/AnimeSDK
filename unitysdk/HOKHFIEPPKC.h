#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLADMNOGADO.h"

class ILIJPMEBJAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HOKHFIEPPKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D3DCC0)
#define HOKHFIEPPKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D3DF50)
#define HOKHFIEPPKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D3DED0)
#define HOKHFIEPPKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D3DC80)
#define HOKHFIEPPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D3DFA0)

inline static constexpr unsigned int HOKHFIEPPKC_TypeDefinitionIndex = 17351;

class HOKHFIEPPKC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::ILIJPMEBJAE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::JLADMNOGADO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHFIEPPKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHFIEPPKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOKHFIEPPKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHFIEPPKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHFIEPPKC_HLAKNAIHFME_OFFSET))(this);
	}
};
