#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/OwnershipWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntitySource.h"
#include "unitysdk/System/Nullable_1.h"

namespace Proto { class EntityData; }
namespace Proto { class Item; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEARENTITYDATA_OFFSET UNITYSDK_OFFSET(0xB35D360)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEARITEMDATA_OFFSET UNITYSDK_OFFSET(0xB348BF0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB3425E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB35D400)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB3422C0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB349000)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_3_OFFSET UNITYSDK_OFFSET(0xB35D260)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xB35D1E0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_RuntimeEditEntity_TypeDefinitionIndex = 7202;

	struct alignas(8) RuntimeEICEntityEditHandler_RuntimeEditEntity
	{
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntitySource source; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::EditingEntityData entityData; // 0x18
		::Proto::Item* itemData; // 0x6B8
		::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper itemOwnship; // 0x6C0

		::System::Void _ctor(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntitySource FF234AD3F764F6AB, ::Proto::EntityData* AA9B5A72BF0A165B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntitySource, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_OFFSET))(this, FF234AD3F764F6AB, AA9B5A72BF0A165B);
		}

		::System::Void _ctor_1(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntitySource FF234AD3F764F6AB, ::miHoYo::HYG::Entities::EditingEntityData AA9B5A72BF0A165B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntitySource, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_1_OFFSET))(this, FF234AD3F764F6AB, AA9B5A72BF0A165B);
		}

		::System::Void _ctor_2(::Proto::Item* B23E4B0177546AE3, ::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper E0ED10761430A104, ::System::Nullable_1<::System::UInt32> B87BA05A8ECF1B2A)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*, ::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_2_OFFSET))(this, B23E4B0177546AE3, E0ED10761430A104, B87BA05A8ECF1B2A);
		}

		/*
		::System::Void _ctor_3(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY__CTOR_3_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEAR_OFFSET))(this);
		}

		::System::Void ClearEntityData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEARENTITYDATA_OFFSET))(this);
		}

		::System::Void ClearItemData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_CLEARITEMDATA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER_RUNTIMEEDITENTITY_DISPOSE_OFFSET))(this);
		}
	};
}
