#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardInteract; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define BEIGCJCNDEE___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x16A58A40)
#define BEIGCJCNDEE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16A58A30)
#define BEIGCJCNDEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A589E0)
#define BEIGCJCNDEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16A58A20)

inline static constexpr unsigned int BEIGCJCNDEE___c_TypeDefinitionIndex = 76697;

class BEIGCJCNDEE___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigHollowChessboardInteract*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowChessboardInteract*>**)Il2CppClass::FromTypeDefinitionIndex(BEIGCJCNDEE___c_TypeDefinitionIndex)->GetStaticField(0x518A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BEIGCJCNDEE___c_TypeDefinitionIndex)->GetStaticField(0x518A8);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboardInteract*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboardInteract*>**)Il2CppClass::FromTypeDefinitionIndex(BEIGCJCNDEE___c_TypeDefinitionIndex)->GetStaticField(0x518B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEIGCJCNDEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardInteract* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowChessboardInteract* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardInteract*))((::PBYTE)hIl2Cpp + BEIGCJCNDEE___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
