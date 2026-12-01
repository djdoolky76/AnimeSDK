#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HollowCampTypeConfig; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KDFENAKBCDN___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x1C99A570)
#define KDFENAKBCDN___C_JIKFCKACMEO_OFFSET UNITYSDK_OFFSET(0x1C99A580)
#define KDFENAKBCDN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C99A520)
#define KDFENAKBCDN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99A560)

inline static constexpr unsigned int KDFENAKBCDN___c_TypeDefinitionIndex = 46851;

class KDFENAKBCDN___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::HollowCampTypeConfig*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::Config::HollowCampTypeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(KDFENAKBCDN___c_TypeDefinitionIndex)->GetStaticField(0x3E4B0);
	}
	static ::System::Action_1<::MoleMole::Config::HollowCampTypeConfig*>** StaticGet___9__3_1()
	{
		return (::System::Action_1<::MoleMole::Config::HollowCampTypeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(KDFENAKBCDN___c_TypeDefinitionIndex)->GetStaticField(0x3E4B8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KDFENAKBCDN___c_TypeDefinitionIndex)->GetStaticField(0x3E4C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDFENAKBCDN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFENAKBCDN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::HollowCampTypeConfig* CPNKFGGNFMK()
	{
		return ((::MoleMole::Config::HollowCampTypeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFENAKBCDN___C_CPNKFGGNFMK_OFFSET))(this);
	}

	::System::Void JIKFCKACMEO(::MoleMole::Config::HollowCampTypeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HollowCampTypeConfig*))((::PBYTE)hIl2Cpp + KDFENAKBCDN___C_JIKFCKACMEO_OFFSET))(this, HBJOMBHDEDL);
	}
};
