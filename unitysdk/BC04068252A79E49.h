#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldDataModuleKind.h"

#define BC04068252A79E49_F8B50A5556827FDB_OFFSET UNITYSDK_OFFSET(0xC151090)
#define BC04068252A79E49__CTOR_OFFSET UNITYSDK_OFFSET(0xC1510A0)

inline static constexpr unsigned int BC04068252A79E49_TypeDefinitionIndex = 11746;

struct alignas(4) BC04068252A79E49
{
	::miHoYo::HYG::WorldEdit::WorldDataModuleKind E5BF7136563FAB18; // 0x10
	::System::Boolean E492A42E02747975; // 0x14
	::System::Boolean AB69A95404AE9FB1; // 0x15
	::System::Byte _padding0[0x2];
	::System::UInt64 BBE69ED032026A11; // 0x18
	::System::UInt64 E9AB9ABEE06E0854; // 0x20

	::System::Void _ctor(::miHoYo::HYG::WorldEdit::WorldDataModuleKind E5BF7136563FAB18, ::System::Boolean E492A42E02747975, ::System::Boolean AB69A95404AE9FB1, ::System::UInt64 BBE69ED032026A11, ::System::UInt64 E9AB9ABEE06E0854)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::WorldDataModuleKind, ::System::Boolean, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + BC04068252A79E49__CTOR_OFFSET))(this, E5BF7136563FAB18, E492A42E02747975, AB69A95404AE9FB1, BBE69ED032026A11, E9AB9ABEE06E0854);
	}

	::System::Boolean F8B50A5556827FDB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC04068252A79E49_F8B50A5556827FDB_OFFSET))(this);
	}
};
