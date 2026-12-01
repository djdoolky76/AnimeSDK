#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ALCPNPMJHCB_GOPJBFPOHKI.h"

class ALCPNPMJHCB_OIGGFEJELLE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALCPNPMJHCB_KKICLBJECIK_INDNOMHGBIP_OFFSET UNITYSDK_OFFSET(0x13A8E4C0)
#define ALCPNPMJHCB_KKICLBJECIK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8E2C0)

inline static constexpr unsigned int ALCPNPMJHCB_KKICLBJECIK_TypeDefinitionIndex = 43621;

class ALCPNPMJHCB_KKICLBJECIK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* BAOPKJGMOLN; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* ECNLMEOGHGH; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* ONEGCAPJHDO; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* LKFEDPOIGOP; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* ONELOJNHGMK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCPNPMJHCB_KKICLBJECIK__CTOR_OFFSET))(this);
	}

	::ALCPNPMJHCB_OIGGFEJELLE* INDNOMHGBIP(::ALCPNPMJHCB_GOPJBFPOHKI CAHCBAKBKFH)
	{
		return ((::ALCPNPMJHCB_OIGGFEJELLE*(*)(::PVOID, ::ALCPNPMJHCB_GOPJBFPOHKI))((::PBYTE)hIl2Cpp + ALCPNPMJHCB_KKICLBJECIK_INDNOMHGBIP_OFFSET))(this, CAHCBAKBKFH);
	}
};
