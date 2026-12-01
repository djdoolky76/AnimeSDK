#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CutSceneEndMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Level/OverrideScenePerformDelayConfig_Item.h"
#include "unitysdk/System/Nullable_1.h"

class CHJBACEMBBL;
namespace MoleMole::Config { class SceneChessboardCutSceneConfig; }
namespace MoleMole::Config { class ScenePeformAnimatorParam; }
namespace MoleMole::Config { class ScenePerformConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPIAMIGPFEM_DEIJOHGKDEJ_OFFSET UNITYSDK_OFFSET(0x1AE4A830)
#define CPIAMIGPFEM_DPOIDFJOEPK_OFFSET UNITYSDK_OFFSET(0x1AE4A4E0)
#define CPIAMIGPFEM_GCHDMPPAKBP_OFFSET UNITYSDK_OFFSET(0x1AE4A880)
#define CPIAMIGPFEM_JAIGFOMAGLP_OFFSET UNITYSDK_OFFSET(0x1AE4A980)
#define CPIAMIGPFEM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1AE4A530)
#define CPIAMIGPFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE4A4D0)

inline static constexpr unsigned int CPIAMIGPFEM_TypeDefinitionIndex = 96200;

class CPIAMIGPFEM : public ::System::Object
{
public:
	::System::String* GDDBLIFEOMK; // 0x10
	::System::Collections::Generic::List_1<::Il2CppArray<::MoleMole::Config::ScenePeformAnimatorParam*>*>* GMEDIDFHCOB; // 0x18
	::System::Single MBNKAEEIEAI; // 0x20
	::System::Single CGPNCEJJJBM; // 0x24
	::System::Single GKBEIOPLBCH; // 0x28
	::System::Single ACACIEDANAM; // 0x2C
	::MoleMole::Config::CutSceneEndMode HLKCPEEHEKC; // 0x30
	::System::Boolean EBIDJFMEINA; // 0x31
	::System::Byte _padding0[0x2];
	::System::Single GLPEBLLKNMD; // 0x34
	::System::Single AGGFGHCNHNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAMIGPFEM__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> DPOIDFJOEPK()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_DPOIDFJOEPK_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::SceneChessboardCutSceneConfig* INGHAHGFHHD, ::MoleMole::Config::ScenePerformConfig* NOMONGFMENN, ::MoleMole::Level::OverrideScenePerformDelayConfig_Item FILBAGLCOPO, ::System::Boolean ODBIDFMFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneChessboardCutSceneConfig*, ::MoleMole::Config::ScenePerformConfig*, ::MoleMole::Level::OverrideScenePerformDelayConfig_Item, ::System::Boolean))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_KBMCCJFGBFI_OFFSET))(this, INGHAHGFHHD, NOMONGFMENN, FILBAGLCOPO, ODBIDFMFFNM);
	}

	::System::Nullable_1<::System::Single> DEIJOHGKDEJ()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_DEIJOHGKDEJ_OFFSET))(this);
	}

	::System::Void GCHDMPPAKBP(::CHJBACEMBBL* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::CHJBACEMBBL*))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_GCHDMPPAKBP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Nullable_1<::System::Single> JAIGFOMAGLP()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_JAIGFOMAGLP_OFFSET))(this);
	}
};
