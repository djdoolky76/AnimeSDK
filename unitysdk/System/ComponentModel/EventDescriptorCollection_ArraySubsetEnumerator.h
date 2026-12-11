#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }

#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A14B90)
#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A14B60)
#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14A14B80)
#define SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A149A0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int EventDescriptorCollection_ArraySubsetEnumerator_TypeDefinitionIndex = 49907;

	class EventDescriptorCollection_ArraySubsetEnumerator : public ::System::Object
	{
	public:
		::System::Array* _array; // 0x10
		::System::Int32 _current; // 0x18
		::System::Int32 _total; // 0x1C

		::System::Void _ctor(::System::Array* E59ACB20668AB767, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR__CTOR_OFFSET))(this, E59ACB20668AB767, A8641AFB2F850245);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTDESCRIPTORCOLLECTION_ARRAYSUBSETENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
