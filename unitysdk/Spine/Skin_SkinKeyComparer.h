#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Spine/Skin_SkinKey.h"

#define SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY__EQUALS_OFFSET UNITYSDK_OFFSET(0x144E6090)
#define SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x144E60B0)
#define SPINE_SKIN_SKINKEYCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E60D0)
#define SPINE_SKIN_SKINKEYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x144E60C0)

namespace Spine
{
	inline static constexpr unsigned int Skin_SkinKeyComparer_TypeDefinitionIndex = 58611;

	class Skin_SkinKeyComparer : public ::System::Object
	{
	public:
		static ::Spine::Skin_SkinKeyComparer** StaticGet_Instance()
		{
			return (::Spine::Skin_SkinKeyComparer**)Il2CppClass::FromTypeDefinitionIndex(Skin_SkinKeyComparer_TypeDefinitionIndex)->GetStaticField(0x2CFA0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINKEYCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINKEYCOMPARER__CCTOR_OFFSET))();
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey__Equals(::Spine::Skin_SkinKey A3AF7F52B703F648, ::Spine::Skin_SkinKey B9AFE2B0F70FF785)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Skin_SkinKey, ::Spine::Skin_SkinKey))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY__EQUALS_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey__GetHashCode(::Spine::Skin_SkinKey E0AE31CDB5AC59D6)
		{
			return ((::System::Int32(*)(::PVOID, ::Spine::Skin_SkinKey))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY__GETHASHCODE_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
