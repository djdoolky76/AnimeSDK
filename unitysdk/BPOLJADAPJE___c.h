#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ScenePerformConfig; }
namespace System { template <typename T> class Func_1; }

#define BPOLJADAPJE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14034740)
#define BPOLJADAPJE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x140346F0)
#define BPOLJADAPJE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14034730)

inline static constexpr unsigned int BPOLJADAPJE___c_TypeDefinitionIndex = 94297;

class BPOLJADAPJE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BPOLJADAPJE___c_TypeDefinitionIndex)->GetStaticField(0x503F0);
	}
	static ::System::Func_1<::MoleMole::Config::ScenePerformConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ScenePerformConfig*>**)Il2CppClass::FromTypeDefinitionIndex(BPOLJADAPJE___c_TypeDefinitionIndex)->GetStaticField(0x503F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPOLJADAPJE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOLJADAPJE___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ScenePerformConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ScenePerformConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOLJADAPJE___C_IMIGBAIBALI_OFFSET))(this);
	}
};
