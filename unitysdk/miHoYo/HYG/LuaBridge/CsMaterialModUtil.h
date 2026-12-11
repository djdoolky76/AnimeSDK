#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/F6C94C89A61730D8.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_COPYMAT_OFFSET UNITYSDK_OFFSET(0xA721E10)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_DITHERWHOLEGO_1_OFFSET UNITYSDK_OFFSET(0xA7220C0)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_DITHERWHOLEGO_OFFSET UNITYSDK_OFFSET(0xA721BD0)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_FORCERESETMAT_OFFSET UNITYSDK_OFFSET(0xA722020)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_RESETALLMATERIALMOD_OFFSET UNITYSDK_OFFSET(0xA721CD0)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UNCOPYMAT_OFFSET UNITYSDK_OFFSET(0xA721D60)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UNDITHERWHOLEGO_OFFSET UNITYSDK_OFFSET(0xA721EB0)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xA721F80)
#define MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA721E00)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsMaterialModUtil_TypeDefinitionIndex = 25885;

	class CsMaterialModUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void DitherWholeGo(::UnityEngine::GameObject* ACD87A545B888497, ::System::Single E593720934ACDA9A, ::miHoYo::HYG::HYGMaterialMod::DitherSource F10E07EB7F41E571, ::System::Boolean E84F5C826B4C4837, ::System::Single ABA6BEE09E2E935B)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_DITHERWHOLEGO_OFFSET))(ACD87A545B888497, E593720934ACDA9A, F10E07EB7F41E571, E84F5C826B4C4837, ABA6BEE09E2E935B);
		}

		static ::System::Void ResetAllMaterialMod()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_RESETALLMATERIALMOD_OFFSET))();
		}

		static ::System::Void UnCopyMat(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UNCOPYMAT_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void CopyMat(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_COPYMAT_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void UnDitherWholeGo(::UnityEngine::GameObject* ACD87A545B888497, ::System::Single E593720934ACDA9A, ::miHoYo::HYG::HYGMaterialMod::DitherSource F10E07EB7F41E571)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single, ::miHoYo::HYG::HYGMaterialMod::DitherSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UNDITHERWHOLEGO_OFFSET))(ACD87A545B888497, E593720934ACDA9A, F10E07EB7F41E571);
		}

		static ::System::Void UpdateMaterial(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_UPDATEMATERIAL_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void ForceResetMat(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_FORCERESETMAT_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void DitherWholeGo_1(::UnityEngine::GameObject* E6305A864FEE47A4, ::F6C94C89A61730D8 BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::F6C94C89A61730D8))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMATERIALMODUTIL_DITHERWHOLEGO_1_OFFSET))(E6305A864FEE47A4, BDB1B0C2BB1F3569);
		}
	};
}
