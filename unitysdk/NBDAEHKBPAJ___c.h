#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class OverlayOutlineCollectionConfig; }
namespace System { template <typename T> class Func_1; }

#define NBDAEHKBPAJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12E127A0)
#define NBDAEHKBPAJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E12750)
#define NBDAEHKBPAJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12E12790)

inline static constexpr unsigned int NBDAEHKBPAJ___c_TypeDefinitionIndex = 89915;

class NBDAEHKBPAJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::OverlayOutlineCollectionConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::OverlayOutlineCollectionConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NBDAEHKBPAJ___c_TypeDefinitionIndex)->GetStaticField(0x51350);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBDAEHKBPAJ___c_TypeDefinitionIndex)->GetStaticField(0x51358);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBDAEHKBPAJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::OverlayOutlineCollectionConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::OverlayOutlineCollectionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAEHKBPAJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
