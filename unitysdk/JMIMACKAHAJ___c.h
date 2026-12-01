#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigScaleCameraZ; }
namespace System { template <typename T> class Func_1; }

#define JMIMACKAHAJ___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x1C3E4C50)
#define JMIMACKAHAJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3E4C00)
#define JMIMACKAHAJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E4C40)

inline static constexpr unsigned int JMIMACKAHAJ___c_TypeDefinitionIndex = 90551;

class JMIMACKAHAJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JMIMACKAHAJ___c_TypeDefinitionIndex)->GetStaticField(0x34940);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigScaleCameraZ*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigScaleCameraZ*>**)Il2CppClass::FromTypeDefinitionIndex(JMIMACKAHAJ___c_TypeDefinitionIndex)->GetStaticField(0x34948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMIMACKAHAJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIMACKAHAJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigScaleCameraZ* CPNKFGGNFMK()
	{
		return ((::MoleMole::Config::ConfigScaleCameraZ*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIMACKAHAJ___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
