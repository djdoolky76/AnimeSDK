#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__AE72A690EE014F7D_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x14061CF0)

inline static constexpr unsigned int _PrivateImplementationDetails__AE72A690EE014F7D_TypeDefinitionIndex = 45152;

template <typename T>
class _PrivateImplementationDetails__AE72A690EE014F7D : public ::System::Object
{
public:
	static ::System::Object** StaticGet__629A86A77E567D25C2F90C4038BEF4AAD179E773()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__AE72A690EE014F7D_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::System::Int64* StaticGet__699FB291AF1B60327B8807FDCF384191B0AFB631()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__AE72A690EE014F7D_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__AE72A690EE014F7D_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
