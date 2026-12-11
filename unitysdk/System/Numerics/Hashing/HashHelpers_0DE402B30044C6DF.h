#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_0DE402B30044C6DF_COMBINE_OFFSET UNITYSDK_OFFSET(0x147DDE00)
#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_0DE402B30044C6DF__CCTOR_OFFSET UNITYSDK_OFFSET(0x147E9490)

namespace System::Numerics::Hashing
{
	inline static constexpr unsigned int HashHelpers_0DE402B30044C6DF_TypeDefinitionIndex = 60723;

	class HashHelpers_0DE402B30044C6DF : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_RandomSeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HashHelpers_0DE402B30044C6DF_TypeDefinitionIndex)->GetStaticField(0xA4F8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_HASHING_HASHHELPERS_0DE402B30044C6DF__CCTOR_OFFSET))();
		}

		static ::System::Int32 Combine(::System::Int32 F82DAD4164CA90E6, ::System::Int32 BF39F9AE981D580A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_HASHING_HASHHELPERS_0DE402B30044C6DF_COMBINE_OFFSET))(F82DAD4164CA90E6, BF39F9AE981D580A);
		}
	};
}
