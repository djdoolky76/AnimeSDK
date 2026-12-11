#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_ADF5E1E1B2B084C6_COMBINE_OFFSET UNITYSDK_OFFSET(0x147B2550)
#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_ADF5E1E1B2B084C6__CCTOR_OFFSET UNITYSDK_OFFSET(0x147B25E0)

namespace System::Numerics::Hashing
{
	inline static constexpr unsigned int HashHelpers_ADF5E1E1B2B084C6_TypeDefinitionIndex = 60575;

	class HashHelpers_ADF5E1E1B2B084C6 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_RandomSeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HashHelpers_ADF5E1E1B2B084C6_TypeDefinitionIndex)->GetStaticField(0xA468, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_HASHING_HASHHELPERS_ADF5E1E1B2B084C6__CCTOR_OFFSET))();
		}

		static ::System::Int32 Combine(::System::Int32 F82DAD4164CA90E6, ::System::Int32 BF39F9AE981D580A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_HASHING_HASHHELPERS_ADF5E1E1B2B084C6_COMBINE_OFFSET))(F82DAD4164CA90E6, BF39F9AE981D580A);
		}
	};
}
