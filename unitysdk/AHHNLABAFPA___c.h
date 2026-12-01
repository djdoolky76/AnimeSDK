#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIGachaPortrait; }
namespace System { template <typename T> class Func_1; }

#define AHHNLABAFPA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1CE7ACE0)
#define AHHNLABAFPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE7AC90)
#define AHHNLABAFPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE7ACD0)

inline static constexpr unsigned int AHHNLABAFPA___c_TypeDefinitionIndex = 88533;

class AHHNLABAFPA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHHNLABAFPA___c_TypeDefinitionIndex)->GetStaticField(0x48080);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigUIGachaPortrait*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIGachaPortrait*>**)Il2CppClass::FromTypeDefinitionIndex(AHHNLABAFPA___c_TypeDefinitionIndex)->GetStaticField(0x48088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHHNLABAFPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHNLABAFPA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIGachaPortrait* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIGachaPortrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHNLABAFPA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
