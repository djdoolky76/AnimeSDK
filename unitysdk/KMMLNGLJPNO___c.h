#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowTimeRewind; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KMMLNGLJPNO___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x19746720)
#define KMMLNGLJPNO___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x19746710)
#define KMMLNGLJPNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x197466C0)
#define KMMLNGLJPNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19746700)

inline static constexpr unsigned int KMMLNGLJPNO___c_TypeDefinitionIndex = 60680;

class KMMLNGLJPNO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMMLNGLJPNO___c_TypeDefinitionIndex)->GetStaticField(0x3B1E0);
	}
	static ::System::Action_1<::MoleMole::Config::ConfigHollowTimeRewind*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowTimeRewind*>**)Il2CppClass::FromTypeDefinitionIndex(KMMLNGLJPNO___c_TypeDefinitionIndex)->GetStaticField(0x3B1E8);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowTimeRewind*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowTimeRewind*>**)Il2CppClass::FromTypeDefinitionIndex(KMMLNGLJPNO___c_TypeDefinitionIndex)->GetStaticField(0x3B1F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMMLNGLJPNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNGLJPNO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowTimeRewind* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowTimeRewind*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNGLJPNO___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowTimeRewind* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowTimeRewind*))((::PBYTE)hIl2Cpp + KMMLNGLJPNO___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
