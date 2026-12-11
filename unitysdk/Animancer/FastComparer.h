#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_FASTCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET UNITYSDK_OFFSET(0x61B3D50)
#define ANIMANCER_FASTCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61B3D10)
#define ANIMANCER_FASTCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x61B3D90)
#define ANIMANCER_FASTCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x61B3D40)

namespace Animancer
{
	inline static constexpr unsigned int FastComparer_TypeDefinitionIndex = 58054;

	class FastComparer : public ::System::Object
	{
	public:
		static ::Animancer::FastComparer** StaticGet_Instance()
		{
			return (::Animancer::FastComparer**)Il2CppClass::FromTypeDefinitionIndex(FastComparer_TypeDefinitionIndex)->GetStaticField(0x4428, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FASTCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_FASTCOMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_FASTCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_FASTCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
