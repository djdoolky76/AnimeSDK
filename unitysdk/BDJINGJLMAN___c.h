#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLJEOJJLIJL;
namespace System { template <typename T> class Action_1; }

#define BDJINGJLMAN___C_DFLHABPBHID_OFFSET UNITYSDK_OFFSET(0x151A9840)
#define BDJINGJLMAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151A97F0)
#define BDJINGJLMAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151A9830)

inline static constexpr unsigned int BDJINGJLMAN___c_TypeDefinitionIndex = 94346;

class BDJINGJLMAN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BDJINGJLMAN___c_TypeDefinitionIndex)->GetStaticField(0x32610);
	}
	static ::System::Action_1<::CLJEOJJLIJL*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::CLJEOJJLIJL*>**)Il2CppClass::FromTypeDefinitionIndex(BDJINGJLMAN___c_TypeDefinitionIndex)->GetStaticField(0x32618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDJINGJLMAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJINGJLMAN___C__CTOR_OFFSET))(this);
	}

	::System::Void DFLHABPBHID(::CLJEOJJLIJL* KMNMBHBFMAD)
	{
		return ((::System::Void(*)(::PVOID, ::CLJEOJJLIJL*))((::PBYTE)hIl2Cpp + BDJINGJLMAN___C_DFLHABPBHID_OFFSET))(this, KMNMBHBFMAD);
	}
};
