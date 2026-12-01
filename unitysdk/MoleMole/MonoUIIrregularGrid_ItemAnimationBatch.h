#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOUIIRREGULARGRID_ITEMANIMATIONBATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD5CA50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_ItemAnimationBatch_TypeDefinitionIndex = 56613;

	class MonoUIIrregularGrid_ItemAnimationBatch : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Animations; // 0x10
		::Foundation::Coroutine::CoroutineHandle Coroutine; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ITEMANIMATIONBATCH__CTOR_OFFSET))(this);
		}
	};
}
