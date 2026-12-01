#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PODCBCCOCNC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1C1B5260)
#define PODCBCCOCNC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5210)
#define PODCBCCOCNC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5250)

inline static constexpr unsigned int PODCBCCOCNC___c_TypeDefinitionIndex = 73332;

class PODCBCCOCNC___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(PODCBCCOCNC___c_TypeDefinitionIndex)->GetStaticField(0x4C790);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PODCBCCOCNC___c_TypeDefinitionIndex)->GetStaticField(0x4C798);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PODCBCCOCNC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC___C_IMIGBAIBALI_OFFSET))(this);
	}
};
