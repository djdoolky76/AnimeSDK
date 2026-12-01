#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIPortrait; }
namespace System { template <typename T> class Func_1; }

#define JJLFBKLJKFH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14DBA270)
#define JJLFBKLJKFH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBA220)
#define JJLFBKLJKFH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBA260)

inline static constexpr unsigned int JJLFBKLJKFH___c_TypeDefinitionIndex = 85577;

class JJLFBKLJKFH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigUIPortrait*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIPortrait*>**)Il2CppClass::FromTypeDefinitionIndex(JJLFBKLJKFH___c_TypeDefinitionIndex)->GetStaticField(0x34920);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJLFBKLJKFH___c_TypeDefinitionIndex)->GetStaticField(0x34928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJLFBKLJKFH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLFBKLJKFH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIPortrait* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIPortrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLFBKLJKFH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
