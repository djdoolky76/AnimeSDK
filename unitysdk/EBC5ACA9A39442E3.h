#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EBC5ACA9A39442E3_B8B604F85E9533F6_OFFSET UNITYSDK_OFFSET(0xD074610)
#define EBC5ACA9A39442E3_EA086C0D7DB3BFE9_OFFSET UNITYSDK_OFFSET(0xD074EF0)
#define EBC5ACA9A39442E3__CTOR_OFFSET UNITYSDK_OFFSET(0xD074EE0)

inline static constexpr unsigned int EBC5ACA9A39442E3_TypeDefinitionIndex = 17089;

class EBC5ACA9A39442E3 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBC5ACA9A39442E3__CTOR_OFFSET))(this);
	}

	::System::Void B8B604F85E9533F6(::Unity::Mathematics::float3 F97A5A541B843942, ::System::Single A73C4ABAFE21DC1D, ::System::Single B190697DA33C0326, ::System::Single B2218913F400679E, ::System::Collections::Generic::HashSet_1<::System::UInt32>*& E5E88E163A1E0F53, ::System::Collections::Generic::HashSet_1<::System::UInt32>*& FBD142C2241ACE37)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::System::Single, ::System::Collections::Generic::HashSet_1<::System::UInt32>*&, ::System::Collections::Generic::HashSet_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + EBC5ACA9A39442E3_B8B604F85E9533F6_OFFSET))(this, F97A5A541B843942, A73C4ABAFE21DC1D, B190697DA33C0326, B2218913F400679E, E5E88E163A1E0F53, FBD142C2241ACE37);
	}

	::System::Void EA086C0D7DB3BFE9(::Unity::Mathematics::float3 F97A5A541B843942, ::System::Single AD4685B9D31C01D3, ::System::Single B2218913F400679E, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EBC5ACA9A39442E3_EA086C0D7DB3BFE9_OFFSET))(this, F97A5A541B843942, AD4685B9D31C01D3, B2218913F400679E, EA4F97DD668BF1E6);
	}
};
