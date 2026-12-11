#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_CSDISPLAYUTIL_CREATEUIPREVIEWDISPLAYROOT_OFFSET UNITYSDK_OFFSET(0xC50E7C0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_DESTROYDISPLAYROOT_OFFSET UNITYSDK_OFFSET(0xC50EE80)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYRACKLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0xC50D620)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTDEGRADEREASON_OFFSET UNITYSDK_OFFSET(0xC50D900)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0xC50DBB0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTSTATE_OFFSET UNITYSDK_OFFSET(0xC50ECB0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GETPREVIEWASSETPATH_OFFSET UNITYSDK_OFFSET(0xC50DAD0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEDEGRADED_OFFSET UNITYSDK_OFFSET(0xC50F050)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEFAILED_OFFSET UNITYSDK_OFFSET(0xC50F060)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEIDLE_OFFSET UNITYSDK_OFFSET(0xC50D610)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATELOADING_OFFSET UNITYSDK_OFFSET(0xC50EA00)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEREADY_OFFSET UNITYSDK_OFFSET(0xC50ECA0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_ISSTATESUCCESS_OFFSET UNITYSDK_OFFSET(0xC50DDD0)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_ISSTATEVISIBLE_OFFSET UNITYSDK_OFFSET(0xC50DE70)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_SETDISPLAYROOTVISIBLE_OFFSET UNITYSDK_OFFSET(0xC50E350)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_SUBSCRIBEDISPLAYROOTSTATE_OFFSET UNITYSDK_OFFSET(0xC50DF10)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_SWITCHDISPLAYITEM_OFFSET UNITYSDK_OFFSET(0xC50E160)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_TOENTITY_OFFSET UNITYSDK_OFFSET(0xC50D840)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_TRYGETDISPLAYRACKBOUNDS_OFFSET UNITYSDK_OFFSET(0xC50EA10)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL_TRYGETDISPLAYROOTBOUNDS_OFFSET UNITYSDK_OFFSET(0xC50E530)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsDisplayUtil_TypeDefinitionIndex = 1364;

	class CsDisplayUtil : public ::System::Object
	{
	public:
		static ::System::Int32 get_StateIdle()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEIDLE_OFFSET))();
		}

		static ::System::Nullable_1<::UnityEngine::Bounds> GetDisplayRackLocalBounds(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Nullable_1<::UnityEngine::Bounds>(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYRACKLOCALBOUNDS_OFFSET))(FACD45542242DFC4);
		}

		static ::System::String* GetDisplayRootDegradeReason(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTDEGRADEREASON_OFFSET))(FACD45542242DFC4);
		}

		static ::System::String* GetPreviewAssetPath(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GETPREVIEWASSETPATH_OFFSET))(A798D77589A1327C);
		}

		static ::miHoYo::HYG::Entities::Entity ToEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_TOENTITY_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Nullable_1<::UnityEngine::Bounds> GetDisplayRootLocalBounds(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Nullable_1<::UnityEngine::Bounds>(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTLOCALBOUNDS_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsStateSuccess(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_ISSTATESUCCESS_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Boolean IsStateVisible(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_ISSTATEVISIBLE_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Void SubscribeDisplayRootState(::System::UInt64 FACD45542242DFC4, ::System::Action_3<::System::UInt64, ::System::Int32, ::System::String*>* ABCA32707FB60E72)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action_3<::System::UInt64, ::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_SUBSCRIBEDISPLAYROOTSTATE_OFFSET))(FACD45542242DFC4, ABCA32707FB60E72);
		}

		static ::System::Boolean SwitchDisplayItem(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_SWITCHDISPLAYITEM_OFFSET))(FACD45542242DFC4, A798D77589A1327C);
		}

		static ::System::Void SetDisplayRootVisible(::System::UInt64 FACD45542242DFC4, ::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_SETDISPLAYROOTVISIBLE_OFFSET))(FACD45542242DFC4, A1C40090928E984D);
		}

		static ::System::Boolean TryGetDisplayRootBounds(::System::UInt64 FACD45542242DFC4, ::System::Single& EDDFA78E420905C8, ::System::Single& F8F9EFBA1AB827F1, ::System::Single& B6C9987083B2778A, ::System::Single& BD4057FBFEF03238, ::System::Single& A1C4C513E612408C, ::System::Single& FC1B3333DC6CA765)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_TRYGETDISPLAYROOTBOUNDS_OFFSET))(FACD45542242DFC4, EDDFA78E420905C8, F8F9EFBA1AB827F1, B6C9987083B2778A, BD4057FBFEF03238, A1C4C513E612408C, FC1B3333DC6CA765);
		}

		static ::System::UInt64 CreateUIPreviewDisplayRoot(::System::UInt32 A798D77589A1327C, ::UnityEngine::Transform* B047D8644A566BBB)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_CREATEUIPREVIEWDISPLAYROOT_OFFSET))(A798D77589A1327C, B047D8644A566BBB);
		}

		static ::System::Int32 get_StateLoading()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATELOADING_OFFSET))();
		}

		static ::System::Boolean TryGetDisplayRackBounds(::System::UInt64 FACD45542242DFC4, ::System::Single& EDDFA78E420905C8, ::System::Single& F8F9EFBA1AB827F1, ::System::Single& B6C9987083B2778A, ::System::Single& BD4057FBFEF03238, ::System::Single& A1C4C513E612408C, ::System::Single& FC1B3333DC6CA765)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_TRYGETDISPLAYRACKBOUNDS_OFFSET))(FACD45542242DFC4, EDDFA78E420905C8, F8F9EFBA1AB827F1, B6C9987083B2778A, BD4057FBFEF03238, A1C4C513E612408C, FC1B3333DC6CA765);
		}

		static ::System::Int32 get_StateReady()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEREADY_OFFSET))();
		}

		static ::System::Int32 GetDisplayRootState(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GETDISPLAYROOTSTATE_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean DestroyDisplayRoot(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_DESTROYDISPLAYROOT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Int32 get_StateDegraded()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEDEGRADED_OFFSET))();
		}

		static ::System::Int32 get_StateFailed()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL_GET_STATEFAILED_OFFSET))();
		}
	};
}
