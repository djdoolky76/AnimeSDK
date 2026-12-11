#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/WeakReference.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14ACA6B0)
#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14ACA720)
#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACA660)

namespace System::ComponentModel
{
	inline static constexpr unsigned int WeakHashtable_EqualityWeakReference_TypeDefinitionIndex = 50478;

	class WeakHashtable_EqualityWeakReference : public ::System::WeakReference
	{
	public:
		::System::Int32 _hashCode; // 0x20

		::System::Void _ctor(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE__CTOR_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_EQUALITYWEAKREFERENCE_GETHASHCODE_OFFSET))(this);
		}
	};
}
