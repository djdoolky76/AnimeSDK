#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9C0F7A0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9C0F810)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9C0F7B0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9C0F880)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9C0F7F0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x9C0F7C0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9C0F790)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0F280)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonConfig__GetChildren_d__17_TypeDefinitionIndex = 22471;

	class JsonConfig__GetChildren_d__17 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x10
		::System::Int32 __l__initialThreadId; // 0x14
		::System::Int32 __2__current; // 0x18

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
