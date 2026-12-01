#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BBJLIIIOKFG___C_AOFEBFGBPPK_OFFSET UNITYSDK_OFFSET(0x1CEA5330)
#define BBJLIIIOKFG___C_FDBEKOKPDIO_OFFSET UNITYSDK_OFFSET(0x1CEA5230)
#define BBJLIIIOKFG___C_KMIEEEGGAHG_OFFSET UNITYSDK_OFFSET(0x1CEA51D0)
#define BBJLIIIOKFG___C_LIFLHJNIFPK_OFFSET UNITYSDK_OFFSET(0x1CEA5430)
#define BBJLIIIOKFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CEA5180)
#define BBJLIIIOKFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA51C0)

inline static constexpr unsigned int BBJLIIIOKFG___c_TypeDefinitionIndex = 74681;

class BBJLIIIOKFG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__41_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG___c_TypeDefinitionIndex)->GetStaticField(0x4A710);
	}
	static ::System::Action** StaticGet___9__76_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG___c_TypeDefinitionIndex)->GetStaticField(0x4A718);
	}
	static ::System::Action** StaticGet___9__79_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG___c_TypeDefinitionIndex)->GetStaticField(0x4A720);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet___9__78_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG___c_TypeDefinitionIndex)->GetStaticField(0x4A728);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG___c_TypeDefinitionIndex)->GetStaticField(0x4A730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C__CTOR_OFFSET))(this);
	}

	::System::Void KMIEEEGGAHG(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C_KMIEEEGGAHG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FDBEKOKPDIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C_FDBEKOKPDIO_OFFSET))(this);
	}

	::System::Void AOFEBFGBPPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C_AOFEBFGBPPK_OFFSET))(this);
	}

	::System::Void LIFLHJNIFPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG___C_LIFLHJNIFPK_OFFSET))(this);
	}
};
