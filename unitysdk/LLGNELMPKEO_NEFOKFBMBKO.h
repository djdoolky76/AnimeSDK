#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEntityModelModifier; }
namespace MoleMole::Battle { class Entity; }

#define LLGNELMPKEO_NEFOKFBMBKO_IAILMAJGCHA_1_OFFSET UNITYSDK_OFFSET(0x1D585A10)
#define LLGNELMPKEO_NEFOKFBMBKO_IAILMAJGCHA_OFFSET UNITYSDK_OFFSET(0x1D585960)
#define LLGNELMPKEO_NEFOKFBMBKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D585950)

inline static constexpr unsigned int LLGNELMPKEO_NEFOKFBMBKO_TypeDefinitionIndex = 60982;

class LLGNELMPKEO_NEFOKFBMBKO : public ::System::Object
{
public:
	::MoleMole::MonoEntityModelModifier* JAOEKNHENAA; // 0x10
	::System::Int32 FIBBMJIADJO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGNELMPKEO_NEFOKFBMBKO__CTOR_OFFSET))(this);
	}

	::System::Void IAILMAJGCHA(::MoleMole::Battle::Entity* MONMJFNEBDF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLGNELMPKEO_NEFOKFBMBKO_IAILMAJGCHA_OFFSET))(this, MONMJFNEBDF);
	}

	static ::System::Void IAILMAJGCHA_1(::MoleMole::Battle::Entity* MONMJFNEBDF, ::System::Int32 LJCCFAFKMGG, ::MoleMole::MonoEntityModelModifier* ANIFDNAGLNB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Int32, ::MoleMole::MonoEntityModelModifier*))((::PBYTE)hIl2Cpp + LLGNELMPKEO_NEFOKFBMBKO_IAILMAJGCHA_1_OFFSET))(MONMJFNEBDF, LJCCFAFKMGG, ANIFDNAGLNB);
	}
};
