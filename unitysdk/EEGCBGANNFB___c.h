#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CinemaSingleBeatMapConfig; }
namespace System { template <typename T> class Func_1; }

#define EEGCBGANNFB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12F0CD00)
#define EEGCBGANNFB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F0CCB0)
#define EEGCBGANNFB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0CCF0)

inline static constexpr unsigned int EEGCBGANNFB___c_TypeDefinitionIndex = 74555;

class EEGCBGANNFB___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::CinemaSingleBeatMapConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::CinemaSingleBeatMapConfig*>**)Il2CppClass::FromTypeDefinitionIndex(EEGCBGANNFB___c_TypeDefinitionIndex)->GetStaticField(0x43A10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEGCBGANNFB___c_TypeDefinitionIndex)->GetStaticField(0x43A18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEGCBGANNFB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGCBGANNFB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::CinemaSingleBeatMapConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::CinemaSingleBeatMapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGCBGANNFB___C_IMIGBAIBALI_OFFSET))(this);
	}
};
