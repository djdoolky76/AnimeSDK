#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBEPFCIOCBE.h"

class MDDAONCHJEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LIPKIBFPMFA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x182623F0)
#define LIPKIBFPMFA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18262680)
#define LIPKIBFPMFA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18262600)
#define LIPKIBFPMFA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x182623B0)
#define LIPKIBFPMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x182626D0)

inline static constexpr unsigned int LIPKIBFPMFA_TypeDefinitionIndex = 9425;

class LIPKIBFPMFA
{
public:
	::IBEPFCIOCBE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MDDAONCHJEP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKIBFPMFA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKIBFPMFA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LIPKIBFPMFA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKIBFPMFA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKIBFPMFA_HLAKNAIHFME_OFFSET))(this);
	}
};
