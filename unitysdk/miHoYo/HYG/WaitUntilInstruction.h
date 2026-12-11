#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_WAITUNTILINSTRUCTION_ISREADY_OFFSET UNITYSDK_OFFSET(0xBE76B40)
#define MIHOYO_HYG_WAITUNTILINSTRUCTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xBE76C50)
#define MIHOYO_HYG_WAITUNTILINSTRUCTION_RESET_OFFSET UNITYSDK_OFFSET(0xBE76CA0)
#define MIHOYO_HYG_WAITUNTILINSTRUCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBE76C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WaitUntilInstruction_TypeDefinitionIndex = 10957;

	class WaitUntilInstruction : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* Predicate; // 0x10
		::System::Boolean InPool; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITUNTILINSTRUCTION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsReady(::System::Single E137857F053F828C, ::System::Single A443642E02DECC7E, ::System::Int32 E1670BDACAF98BCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITUNTILINSTRUCTION_ISREADY_OFFSET))(this, E137857F053F828C, A443642E02DECC7E, E1670BDACAF98BCB);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITUNTILINSTRUCTION_RECYCLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITUNTILINSTRUCTION_RESET_OFFSET))(this);
		}
	};
}
