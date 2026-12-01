#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFKNHLGJMP.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRABLevelEnemyRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BPCLNECEHPK___C_OIPMNIKGCFG_OFFSET UNITYSDK_OFFSET(0x1D678820)
#define BPCLNECEHPK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6787D0)
#define BPCLNECEHPK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D678810)

inline static constexpr unsigned int BPCLNECEHPK___c_TypeDefinitionIndex = 49900;

class BPCLNECEHPK___c : public ::System::Object
{
public:
	static ::System::Func_2<::IHFKNHLGJMP, ::System::Object*>** StaticGet___9__27_1()
	{
		return (::System::Func_2<::IHFKNHLGJMP, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BPCLNECEHPK___c_TypeDefinitionIndex)->GetStaticField(0x39800);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BPCLNECEHPK___c_TypeDefinitionIndex)->GetStaticField(0x39808);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPCLNECEHPK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCLNECEHPK___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIRABLevelEnemyRowWidgetController_Data* OIPMNIKGCFG(::IHFKNHLGJMP NLIGAOIEMNM)
	{
		return ((::MoleMole::UIRABLevelEnemyRowWidgetController_Data*(*)(::PVOID, ::IHFKNHLGJMP))((::PBYTE)hIl2Cpp + BPCLNECEHPK___C_OIPMNIKGCFG_OFFSET))(this, NLIGAOIEMNM);
	}
};
