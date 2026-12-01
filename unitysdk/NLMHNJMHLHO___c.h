#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define NLMHNJMHLHO___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x12087E70)
#define NLMHNJMHLHO___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12087E60)
#define NLMHNJMHLHO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12087E10)
#define NLMHNJMHLHO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12087E50)

inline static constexpr unsigned int NLMHNJMHLHO___c_TypeDefinitionIndex = 93829;

class NLMHNJMHLHO___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigHollowChessboard*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowChessboard*>**)Il2CppClass::FromTypeDefinitionIndex(NLMHNJMHLHO___c_TypeDefinitionIndex)->GetStaticField(0x3C6C0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboard*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboard*>**)Il2CppClass::FromTypeDefinitionIndex(NLMHNJMHLHO___c_TypeDefinitionIndex)->GetStaticField(0x3C6C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NLMHNJMHLHO___c_TypeDefinitionIndex)->GetStaticField(0x3C6D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLMHNJMHLHO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMHNJMHLHO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboard* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMHNJMHLHO___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*))((::PBYTE)hIl2Cpp + NLMHNJMHLHO___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
