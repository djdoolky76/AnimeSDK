#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigHollowChessboardEntityBehavior; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define EIHIDDMLKJJ___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x16209AF0)
#define EIHIDDMLKJJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16209AE0)
#define EIHIDDMLKJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16209A90)
#define EIHIDDMLKJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16209AD0)

inline static constexpr unsigned int EIHIDDMLKJJ___c_TypeDefinitionIndex = 74454;

class EIHIDDMLKJJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>**)Il2CppClass::FromTypeDefinitionIndex(EIHIDDMLKJJ___c_TypeDefinitionIndex)->GetStaticField(0x3D9E0);
	}
	static ::System::Action_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>**)Il2CppClass::FromTypeDefinitionIndex(EIHIDDMLKJJ___c_TypeDefinitionIndex)->GetStaticField(0x3D9E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EIHIDDMLKJJ___c_TypeDefinitionIndex)->GetStaticField(0x3D9F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIHIDDMLKJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigHollowChessboardEntityBehavior* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigHollowChessboardEntityBehavior*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::ConfigHollowChessboardEntityBehavior* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigHollowChessboardEntityBehavior*))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
