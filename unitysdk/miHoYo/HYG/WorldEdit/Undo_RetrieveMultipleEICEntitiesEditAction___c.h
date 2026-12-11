#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA91B710)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA91B750)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_0_OFFSET UNITYSDK_OFFSET(0xA91B760)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_1_OFFSET UNITYSDK_OFFSET(0xA91B770)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_2_OFFSET UNITYSDK_OFFSET(0xA91B790)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_RetrieveMultipleEICEntitiesEditAction___c_TypeDefinitionIndex = 3593;

	class Undo_RetrieveMultipleEICEntitiesEditAction___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Undo_RetrieveMultipleEICEntitiesEditAction___c_TypeDefinitionIndex)->GetStaticField(0xACE0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>**)Il2CppClass::FromTypeDefinitionIndex(Undo_RetrieveMultipleEICEntitiesEditAction___c_TypeDefinitionIndex)->GetStaticField(0xACE8, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>** StaticGet___9__7_2()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Undo_RetrieveMultipleEICEntitiesEditAction___c_TypeDefinitionIndex)->GetStaticField(0xACF0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Undo_RetrieveMultipleEICEntitiesEditAction___c_TypeDefinitionIndex)->GetStaticField(0xACF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__CTOR_OFFSET))(this);
		}

		::System::UInt64 _OnRedo_b__7_0(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper _OnRedo_b__7_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean _OnRedo_b__7_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION___C__ONREDO_B__7_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
