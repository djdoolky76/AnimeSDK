#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFPHABHCLLH.h"

class OCGFNCAMNCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EEIJBNEJJPL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F99EC0)
#define EEIJBNEJJPL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F9A150)
#define EEIJBNEJJPL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F9A0D0)
#define EEIJBNEJJPL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F99E80)
#define EEIJBNEJJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9A1A0)

inline static constexpr unsigned int EEIJBNEJJPL_TypeDefinitionIndex = 13300;

class EEIJBNEJJPL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OCGFNCAMNCL*>* LHGKCHCNPEH; // 0x28
	::DFPHABHCLLH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIJBNEJJPL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIJBNEJJPL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EEIJBNEJJPL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIJBNEJJPL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIJBNEJJPL_HLAKNAIHFME_OFFSET))(this);
	}
};
