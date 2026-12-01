#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MLJHJKCCNJP___C_GIALJFFLFHI_OFFSET UNITYSDK_OFFSET(0x144DFCE0)
#define MLJHJKCCNJP___C_MEIDAAGPEAL_OFFSET UNITYSDK_OFFSET(0x144DFC30)
#define MLJHJKCCNJP___C_PLOJKPOINHL_OFFSET UNITYSDK_OFFSET(0x144DFE10)
#define MLJHJKCCNJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144DFBE0)
#define MLJHJKCCNJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144DFC20)

inline static constexpr unsigned int MLJHJKCCNJP___c_TypeDefinitionIndex = 60872;

class MLJHJKCCNJP___c : public ::System::Object
{
public:
	static ::System::Func_2<::AFMDIDNNNFJ*, ::System::UInt32>** StaticGet___9__15_0()
	{
		return (::System::Func_2<::AFMDIDNNNFJ*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MLJHJKCCNJP___c_TypeDefinitionIndex)->GetStaticField(0x492A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLJHJKCCNJP___c_TypeDefinitionIndex)->GetStaticField(0x492A8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__10_16()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MLJHJKCCNJP___c_TypeDefinitionIndex)->GetStaticField(0x492B0);
	}
	static ::System::Action** StaticGet___9__29_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MLJHJKCCNJP___c_TypeDefinitionIndex)->GetStaticField(0x492B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLJHJKCCNJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHJKCCNJP___C__CTOR_OFFSET))(this);
	}

	::System::Void MEIDAAGPEAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHJKCCNJP___C_MEIDAAGPEAL_OFFSET))(this);
	}

	::System::String* GIALJFFLFHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHJKCCNJP___C_GIALJFFLFHI_OFFSET))(this);
	}

	::System::UInt32 PLOJKPOINHL(::AFMDIDNNNFJ* CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + MLJHJKCCNJP___C_PLOJKPOINHL_OFFSET))(this, CLNKAKKJGIA);
	}
};
