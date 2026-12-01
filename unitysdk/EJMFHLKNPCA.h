#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHGMOKGKCMJ_GKFAOCKPGIB.h"
#include "unitysdk/NHGMOKGKCMJ_KJNJCAAHFEC.h"
#include "unitysdk/System/ValueType.h"

class FMNFIBPJCPA;
namespace MoleMole::Battle { class Entity; }

#define EJMFHLKNPCA_GBMELMFOBBI_OFFSET UNITYSDK_OFFSET(0x81C390)
#define EJMFHLKNPCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1718E7C0)

inline static constexpr unsigned int EJMFHLKNPCA_TypeDefinitionIndex = 43869;

struct alignas(8) EJMFHLKNPCA
{
	static ::NHGMOKGKCMJ_GKFAOCKPGIB* StaticGet_GPHMINPFOAL()
	{
		return (::NHGMOKGKCMJ_GKFAOCKPGIB*)Il2CppClass::FromTypeDefinitionIndex(EJMFHLKNPCA_TypeDefinitionIndex)->GetStaticField(0x12C70);
	}
	static ::NHGMOKGKCMJ_GKFAOCKPGIB* StaticGet_EGDDPALEJNI()
	{
		return (::NHGMOKGKCMJ_GKFAOCKPGIB*)Il2CppClass::FromTypeDefinitionIndex(EJMFHLKNPCA_TypeDefinitionIndex)->GetStaticField(0x12C78);
	}
	::FMNFIBPJCPA* OEMAAEKCKKD; // 0x10
	::MoleMole::Battle::Entity* BLCJIDCNOJE; // 0x18
	::NHGMOKGKCMJ_KJNJCAAHFEC OGBBEJKENOJ; // 0x20
	::System::Int32 JNOIDLPODML; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJMFHLKNPCA__CCTOR_OFFSET))();
	}

	::System::Void GBMELMFOBBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFHLKNPCA_GBMELMFOBBI_OFFSET))(this);
	}
};
