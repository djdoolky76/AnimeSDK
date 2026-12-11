#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_REFERENCEEQUALSCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0xB425630)
#define XLUA_REFERENCEEQUALSCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB425620)
#define XLUA_REFERENCEEQUALSCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0xB425610)

namespace XLua
{
	inline static constexpr unsigned int ReferenceEqualsComparer_TypeDefinitionIndex = 817;

	class ReferenceEqualsComparer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_REFERENCEEQUALSCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Int32 GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_REFERENCEEQUALSCOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean Equals(::System::Object* B0B504433BD19049, ::System::Object* BB3C004A40F4E816)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_REFERENCEEQUALSCOMPARER_EQUALS_OFFSET))(this, B0B504433BD19049, BB3C004A40F4E816);
		}
	};
}
