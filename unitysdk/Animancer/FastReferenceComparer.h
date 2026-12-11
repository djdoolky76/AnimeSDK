#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_FASTREFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET UNITYSDK_OFFSET(0x61D3E10)
#define ANIMANCER_FASTREFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61D3E20)
#define ANIMANCER_FASTREFERENCECOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x61D3DD0)
#define ANIMANCER_FASTREFERENCECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x61D3DC0)

namespace Animancer
{
	inline static constexpr unsigned int FastReferenceComparer_TypeDefinitionIndex = 58139;

	class FastReferenceComparer : public ::System::Object
	{
	public:
		static ::Animancer::FastReferenceComparer** StaticGet_Instance()
		{
			return (::Animancer::FastReferenceComparer**)Il2CppClass::FromTypeDefinitionIndex(FastReferenceComparer_TypeDefinitionIndex)->GetStaticField(0x4430, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FASTREFERENCECOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_FASTREFERENCECOMPARER__CCTOR_OFFSET))();
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_FASTREFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_FASTREFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
