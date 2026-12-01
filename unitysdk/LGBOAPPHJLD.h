#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJGJIMHEPLG.h"

class DJHBGJLHPOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LGBOAPPHJLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8EECF0)
#define LGBOAPPHJLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8EEF20)
#define LGBOAPPHJLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8EEEA0)
#define LGBOAPPHJLD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8EF040)
#define LGBOAPPHJLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8EECB0)
#define LGBOAPPHJLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EEF70)

inline static constexpr unsigned int LGBOAPPHJLD_TypeDefinitionIndex = 16938;

class LGBOAPPHJLD
{
public:
	::HJGJIMHEPLG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::DJHBGJLHPOA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBOAPPHJLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBOAPPHJLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LGBOAPPHJLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBOAPPHJLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBOAPPHJLD_HLAKNAIHFME_OFFSET))(this);
	}

	::DJHBGJLHPOA* KEPAGLBPLBM(::System::String* GJAIDBBKNBF)
	{
		return ((::DJHBGJLHPOA*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGBOAPPHJLD_KEPAGLBPLBM_OFFSET))(this, GJAIDBBKNBF);
	}
};
