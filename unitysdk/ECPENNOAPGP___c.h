#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MarcelConfig; }
namespace System { template <typename T> class Func_1; }

#define ECPENNOAPGP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1AC69C80)
#define ECPENNOAPGP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC69C30)
#define ECPENNOAPGP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC69C70)

inline static constexpr unsigned int ECPENNOAPGP___c_TypeDefinitionIndex = 54258;

class ECPENNOAPGP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ECPENNOAPGP___c_TypeDefinitionIndex)->GetStaticField(0x40C40);
	}
	static ::System::Func_1<::MoleMole::MarcelConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::MarcelConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ECPENNOAPGP___c_TypeDefinitionIndex)->GetStaticField(0x40C48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECPENNOAPGP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::MarcelConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::MarcelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
