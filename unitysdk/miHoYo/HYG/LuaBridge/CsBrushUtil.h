#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolSelectGridMode.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection8.h"
#include "unitysdk/miHoYo/HYG/PlayerInputManager_CommandButton.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_CANENTERBRUSHTPSMODE_OFFSET UNITYSDK_OFFSET(0xB75F610)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_CLOSEBRUSHUI_OFFSET UNITYSDK_OFFSET(0xB760530)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHCONTINUOUSMOVEPOS_OFFSET UNITYSDK_OFFSET(0xB75FC10)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHCONTINUOUSPOS_OFFSET UNITYSDK_OFFSET(0xB75F1F0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHSELECTGRIDPOS_OFFSET UNITYSDK_OFFSET(0xB75FD70)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETFACINGEVENBIGRECTCENTER4_OFFSET UNITYSDK_OFFSET(0xB75FAB0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETFACINGEVENBIGRECTCENTER_OFFSET UNITYSDK_OFFSET(0xB75F4B0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETWORLDDIRTONEARESTPLANEDIR4_OFFSET UNITYSDK_OFFSET(0xB75F6E0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISAVATARINTPSBRUSHMODE_OFFSET UNITYSDK_OFFSET(0xB75F9D0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISBRUSHABLE_OFFSET UNITYSDK_OFFSET(0xB7602D0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISCOMMANDBUTTONDOWNTHISFRAME_OFFSET UNITYSDK_OFFSET(0xB75FE90)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_OPENBRUSHUI_OFFSET UNITYSDK_OFFSET(0xB75F800)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_QUERYRECTANGLEOLDFASHIONNONALLOC_OFFSET UNITYSDK_OFFSET(0xB760190)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_RESETBRUSHSELECTGRIDINFO_OFFSET UNITYSDK_OFFSET(0xB760080)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_SETBRUSHSELECTGRIDINFO_OFFSET UNITYSDK_OFFSET(0xB760420)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_SETBRUSHSELECTGRIDMODE_OFFSET UNITYSDK_OFFSET(0xB75FF70)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_TRYSINGLEBRUSH_OFFSET UNITYSDK_OFFSET(0xB75F350)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_YAWTODIR4_OFFSET UNITYSDK_OFFSET(0xB75F8E0)
#define MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB7602C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBrushUtil_TypeDefinitionIndex = 8668;

	class CsBrushUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetBrushContinuousPos(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 A0420C9DA54471A0)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHCONTINUOUSPOS_OFFSET))(EE32B1CCBFAD5A5B, A0420C9DA54471A0);
		}

		static ::System::Void TrySingleBrush(::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Vector3 A0BA2B3307733BEB)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_TRYSINGLEBRUSH_OFFSET))(AEC8D42E59162A9C, A0BA2B3307733BEB);
		}

		static ::UnityEngine::Vector3 GetFacingEvenBigRectCenter(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETFACINGEVENBIGRECTCENTER_OFFSET))(AF78CCBDE604A425, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean CanEnterBrushTpsMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_CANENTERBRUSHTPSMODE_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetWorldDirToNearestPlaneDir4(::UnityEngine::Vector3 A0420C9DA54471A0)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETWORLDDIRTONEARESTPLANEDIR4_OFFSET))(A0420C9DA54471A0);
		}

		static ::System::Void OpenBrushUI(::System::UInt64 FDA4F6F068807BFD)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_OPENBRUSHUI_OFFSET))(FDA4F6F068807BFD);
		}

		static ::miHoYo::HYG::PlaneCellDirection8 YawToDir4(::System::Single BAA9F6D64E7A2EC6)
		{
			return ((::miHoYo::HYG::PlaneCellDirection8(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_YAWTODIR4_OFFSET))(BAA9F6D64E7A2EC6);
		}

		static ::System::Boolean IsAvatarInTpsBrushMode(::System::UInt64 FDA4F6F068807BFD)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISAVATARINTPSBRUSHMODE_OFFSET))(FDA4F6F068807BFD);
		}

		static ::UnityEngine::Vector3 GetFacingEvenBigRectCenter4(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETFACINGEVENBIGRECTCENTER4_OFFSET))(AF78CCBDE604A425, B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Vector3 GetBrushContinuousMovePos(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 A0420C9DA54471A0)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHCONTINUOUSMOVEPOS_OFFSET))(EE32B1CCBFAD5A5B, A0420C9DA54471A0);
		}

		static ::UnityEngine::Vector3 GetBrushSelectGridPos(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_GETBRUSHSELECTGRIDPOS_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean IsCommandButtonDownThisFrame(::miHoYo::HYG::PlayerInputManager_CommandButton B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PlayerInputManager_CommandButton))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISCOMMANDBUTTONDOWNTHISFRAME_OFFSET))(B8A2CDB54B80A4B6);
		}

		static ::System::Void SetBrushSelectGridMode(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::ToolSelectGridMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::ToolSelectGridMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_SETBRUSHSELECTGRIDMODE_OFFSET))(EE32B1CCBFAD5A5B, AD0883B4E44D676B);
		}

		static ::System::Void ResetBrushSelectGridInfo(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_RESETBRUSHSELECTGRIDINFO_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Void QueryRectangleOldFashionNonAlloc(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E35136D3F9C59332, ::UnityEngine::Rect E06BE1C1951878ED, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_QUERYRECTANGLEOLDFASHIONNONALLOC_OFFSET))(E35136D3F9C59332, E06BE1C1951878ED, B2FA2A8D8BA6CCE4);
		}

		static ::System::Boolean IsBrushable(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_ISBRUSHABLE_OFFSET))(EE32B1CCBFAD5A5B, AF78CCBDE604A425);
		}

		static ::System::Void SetBrushSelectGridInfo(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_SETBRUSHSELECTGRIDINFO_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Void CloseBrushUI(::System::UInt64 FDA4F6F068807BFD)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBRUSHUTIL_CLOSEBRUSHUI_OFFSET))(FDA4F6F068807BFD);
		}
	};
}
