#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define E66359DF045E8F66_B629A69CA557CF2A_OFFSET UNITYSDK_OFFSET(0x8E4FAB0)
#define E66359DF045E8F66_B9F4F53EEFC3A4A8_OFFSET UNITYSDK_OFFSET(0x8E4F910)
#define E66359DF045E8F66_EA084351EB559556_OFFSET UNITYSDK_OFFSET(0x8E4F960)
#define E66359DF045E8F66__CTOR_OFFSET UNITYSDK_OFFSET(0x8E4FB00)

inline static constexpr unsigned int E66359DF045E8F66_TypeDefinitionIndex = 21516;

struct alignas(8) E66359DF045E8F66
{
	::miHoYo::HYG::ExcelData::BSuitCfg F0B269A329A38F61; // 0x10
	::System::UInt64 E1BADA7170B20C7F; // 0x20
	::System::Int32 E13844BA275E2814; // 0x28
	::System::Byte _padding0[0x4];
	::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64>* B591B52549C95A69; // 0x30

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BSuitCfg E205C2E4F5A83B24, ::System::UInt64 E6949D0571A69C99, ::System::Int32 B62411C42F31FE2D, ::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64>* A6CC37A6256C37EC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSuitCfg, ::System::UInt64, ::System::Int32, ::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64>*))((::PBYTE)hIl2Cpp + E66359DF045E8F66__CTOR_OFFSET))(this, E205C2E4F5A83B24, E6949D0571A69C99, B62411C42F31FE2D, A6CC37A6256C37EC);
	}

	::System::String* B9F4F53EEFC3A4A8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E66359DF045E8F66_B9F4F53EEFC3A4A8_OFFSET))(this);
	}

	::System::UInt64 EA084351EB559556(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E66359DF045E8F66_EA084351EB559556_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::String* B629A69CA557CF2A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E66359DF045E8F66_B629A69CA557CF2A_OFFSET))(this);
	}
};
