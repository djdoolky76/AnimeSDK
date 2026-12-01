#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOHEPENPGIP.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define DGJEKHNBHFB_BHCKPKPLKBM___C_BKECGAPPKIF_OFFSET UNITYSDK_OFFSET(0x19A139A0)
#define DGJEKHNBHFB_BHCKPKPLKBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A13950)
#define DGJEKHNBHFB_BHCKPKPLKBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A13990)

inline static constexpr unsigned int DGJEKHNBHFB_BHCKPKPLKBM___c_TypeDefinitionIndex = 52220;

class DGJEKHNBHFB_BHCKPKPLKBM___c : public ::System::Object
{
public:
	static ::System::Func_2<::KOHEPENPGIP, ::System::UInt32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::KOHEPENPGIP, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DGJEKHNBHFB_BHCKPKPLKBM___c_TypeDefinitionIndex)->GetStaticField(0x46200);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DGJEKHNBHFB_BHCKPKPLKBM___c_TypeDefinitionIndex)->GetStaticField(0x46208);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 BKECGAPPKIF(::KOHEPENPGIP PNEDMEJPMNM)
	{
		return ((::System::UInt32(*)(::PVOID, ::KOHEPENPGIP))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM___C_BKECGAPPKIF_OFFSET))(this, PNEDMEJPMNM);
	}
};
