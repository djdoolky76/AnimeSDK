#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_UI_CSUIUTIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC313140)
#define MIHOYO_HYG_UI_CSUIUTIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC313180)
#define MIHOYO_HYG_UI_CSUIUTIL___C__GET_TRACKINGSETTINGCFG_B__31_0_OFFSET UNITYSDK_OFFSET(0xC313190)
#define MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_0_OFFSET UNITYSDK_OFFSET(0xC3131C0)
#define MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_1_OFFSET UNITYSDK_OFFSET(0xC3131D0)
#define MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_2_OFFSET UNITYSDK_OFFSET(0xC3131F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil___c_TypeDefinitionIndex = 12246;

	class CsUIUtil___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>** StaticGet___9__346_2()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CsUIUtil___c_TypeDefinitionIndex)->GetStaticField(0xF108, 2);
		}
		static ::System::Func_1<::System::String*>** StaticGet___9__31_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CsUIUtil___c_TypeDefinitionIndex)->GetStaticField(0xF110, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CsUIUtil___c_TypeDefinitionIndex)->GetStaticField(0xF118, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>** StaticGet___9__346_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>**)Il2CppClass::FromTypeDefinitionIndex(CsUIUtil___c_TypeDefinitionIndex)->GetStaticField(0xF120, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>** StaticGet___9__346_0()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(CsUIUtil___c_TypeDefinitionIndex)->GetStaticField(0xF128, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__CTOR_OFFSET))(this);
		}

		::System::String* _get_TrackingSettingCfg_b__31_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__GET_TRACKINGSETTINGCFG_B__31_0_OFFSET))(this);
		}

		::System::UInt64 _SortEntitiesByDependency_b__346_0(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper _SortEntitiesByDependency_b__346_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean _SortEntitiesByDependency_b__346_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__SORTENTITIESBYDEPENDENCY_B__346_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
