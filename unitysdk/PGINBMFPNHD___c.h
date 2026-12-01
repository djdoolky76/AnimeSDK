#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MovingWallConfig; }
namespace System { template <typename T> class Func_1; }

#define PGINBMFPNHD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14C92660)
#define PGINBMFPNHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C92610)
#define PGINBMFPNHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C92650)

inline static constexpr unsigned int PGINBMFPNHD___c_TypeDefinitionIndex = 46634;

class PGINBMFPNHD___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::MovingWallConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::MovingWallConfig*>**)Il2CppClass::FromTypeDefinitionIndex(PGINBMFPNHD___c_TypeDefinitionIndex)->GetStaticField(0x3CE10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PGINBMFPNHD___c_TypeDefinitionIndex)->GetStaticField(0x3CE18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGINBMFPNHD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGINBMFPNHD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::MovingWallConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::MovingWallConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGINBMFPNHD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
