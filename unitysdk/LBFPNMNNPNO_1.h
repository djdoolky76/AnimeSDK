#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/EnumAsFlag_1.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/PipelineCamera/Optional_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

inline static constexpr unsigned int LBFPNMNNPNO_1_TypeDefinitionIndex = 57834;

template <typename T>
struct alignas(8) LBFPNMNNPNO_1
{
	static ::Il2CppArray<T>** StaticGet_IIFLDMDNMJJ()
	{
		return (::Il2CppArray<T>**)Il2CppClass::FromTypeDefinitionIndex(LBFPNMNNPNO_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::LBFPNMNNPNO_1<T>* StaticGet_OHKEJAAEFID()
	{
		return (::LBFPNMNNPNO_1<T>*)Il2CppClass::FromTypeDefinitionIndex(LBFPNMNNPNO_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x0
	::System::Double DOIBBFLNMMM; // 0x0
	T GAPKHBACDGF; // 0x0
	T FOBJIJHBMLO; // 0x0
	::Foundation::EnumAsFlag_1<T> IMMEKLAFJCI; // 0x0
	::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>> LLPLCDKHIND; // 0x0
	::Foundation::ReadOnlyNativeVariableArray_1<::System::Single> AJMIKAIELKO; // 0x0
	::System::Double HNOBPIAOAGA; // 0x0
};
