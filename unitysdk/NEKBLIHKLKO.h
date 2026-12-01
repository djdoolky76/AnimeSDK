#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDGKEIDIOJO.h"

class NNIBKGOAMBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEKBLIHKLKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB78A80)
#define NEKBLIHKLKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB78D10)
#define NEKBLIHKLKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB78C90)
#define NEKBLIHKLKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB78A40)
#define NEKBLIHKLKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB78D60)

inline static constexpr unsigned int NEKBLIHKLKO_TypeDefinitionIndex = 14984;

class NEKBLIHKLKO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KDGKEIDIOJO KCEHKENCMFF; // 0x30
	::Il2CppArray<::NNIBKGOAMBI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBLIHKLKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBLIHKLKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEKBLIHKLKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBLIHKLKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBLIHKLKO_HLAKNAIHFME_OFFSET))(this);
	}
};
