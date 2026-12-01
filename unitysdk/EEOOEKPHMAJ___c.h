#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define EEOOEKPHMAJ___C_FNIENEODLIF_OFFSET UNITYSDK_OFFSET(0x1AC724A0)
#define EEOOEKPHMAJ___C_OHOCOLPLEAE_OFFSET UNITYSDK_OFFSET(0x1AC724B0)
#define EEOOEKPHMAJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC72450)
#define EEOOEKPHMAJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC72490)

inline static constexpr unsigned int EEOOEKPHMAJ___c_TypeDefinitionIndex = 56426;

class EEOOEKPHMAJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__11_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EEOOEKPHMAJ___c_TypeDefinitionIndex)->GetStaticField(0x40C70);
	}
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__11_1()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EEOOEKPHMAJ___c_TypeDefinitionIndex)->GetStaticField(0x40C78);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEOOEKPHMAJ___c_TypeDefinitionIndex)->GetStaticField(0x40C80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEOOEKPHMAJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOOEKPHMAJ___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 FNIENEODLIF(::System::Int32 NHMHEDEOGLG)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEOOEKPHMAJ___C_FNIENEODLIF_OFFSET))(this, NHMHEDEOGLG);
	}

	::System::Boolean OHOCOLPLEAE(::System::Int32 NHMHEDEOGLG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEOOEKPHMAJ___C_OHOCOLPLEAE_OFFSET))(this, NHMHEDEOGLG);
	}
};
