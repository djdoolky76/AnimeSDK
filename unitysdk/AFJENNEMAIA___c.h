#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIAvatar; }
namespace System { template <typename T> class Func_1; }

#define AFJENNEMAIA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1992C210)
#define AFJENNEMAIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1992C1C0)
#define AFJENNEMAIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1992C200)

inline static constexpr unsigned int AFJENNEMAIA___c_TypeDefinitionIndex = 39280;

class AFJENNEMAIA___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigUIAvatar*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIAvatar*>**)Il2CppClass::FromTypeDefinitionIndex(AFJENNEMAIA___c_TypeDefinitionIndex)->GetStaticField(0x555B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFJENNEMAIA___c_TypeDefinitionIndex)->GetStaticField(0x555B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFJENNEMAIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJENNEMAIA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIAvatar* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJENNEMAIA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
