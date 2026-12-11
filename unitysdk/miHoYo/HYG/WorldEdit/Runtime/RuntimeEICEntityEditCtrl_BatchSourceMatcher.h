#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditHandler; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBC3DB90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER_TRYMATCH_OFFSET UNITYSDK_OFFSET(0xBC3D010)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xBC3CE00)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_BatchSourceMatcher_TypeDefinitionIndex = 10339;

	struct alignas(8) RuntimeEICEntityEditCtrl_BatchSourceMatcher
	{
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* handler; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* inventoryUsed; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt64>* limboUsed; // 0x20

		::System::Void _ctor(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER__CTOR_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Boolean TryMatch(::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity& B3C628887AF8CCAD, ::System::UInt64& E41620DEF6059052)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER_TRYMATCH_OFFSET))(this, A798D77589A1327C, E6278FC1851FE25D, B3C628887AF8CCAD, E41620DEF6059052);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_BATCHSOURCEMATCHER_DISPOSE_OFFSET))(this);
		}
	};
}
