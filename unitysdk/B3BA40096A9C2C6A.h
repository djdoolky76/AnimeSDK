#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AE9BF5315742AD0D.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define B3BA40096A9C2C6A__CTOR_OFFSET UNITYSDK_OFFSET(0x9C499F0)

inline static constexpr unsigned int B3BA40096A9C2C6A_TypeDefinitionIndex = 22562;

class B3BA40096A9C2C6A : public ::System::Object
{
public:
	::System::Func_3<::System::UInt32, ::System::UInt32, ::AE9BF5315742AD0D>* ADF8D122B02779A3; // 0x10
	::System::Func_2<::miHoYo::HYG::PlaneIdentifier, ::System::Nullable_1<::System::Boolean>>* F432488B674D74E5; // 0x18
	::System::Int32 AC9B1133BC741A0F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BA40096A9C2C6A__CTOR_OFFSET))(this);
	}
};
