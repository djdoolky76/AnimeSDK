#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigVideoAudioMapping; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define ELJHAGLJONM___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1730B440)
#define ELJHAGLJONM___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x1730B510)
#define ELJHAGLJONM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1730B3F0)
#define ELJHAGLJONM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1730B430)

inline static constexpr unsigned int ELJHAGLJONM___c_TypeDefinitionIndex = 55088;

class ELJHAGLJONM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ELJHAGLJONM___c_TypeDefinitionIndex)->GetStaticField(0x4F100);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(ELJHAGLJONM___c_TypeDefinitionIndex)->GetStaticField(0x4F108);
	}
	static ::System::Action_1<::MoleMole::ConfigVideoAudioMapping*>** StaticGet___9__1_1()
	{
		return (::System::Action_1<::MoleMole::ConfigVideoAudioMapping*>**)Il2CppClass::FromTypeDefinitionIndex(ELJHAGLJONM___c_TypeDefinitionIndex)->GetStaticField(0x4F110);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELJHAGLJONM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJHAGLJONM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJHAGLJONM___C_ANKEOMONFBP_OFFSET))(this);
	}

	::System::Void CAPPGGIHBDG(::MoleMole::ConfigVideoAudioMapping* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigVideoAudioMapping*))((::PBYTE)hIl2Cpp + ELJHAGLJONM___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}
};
