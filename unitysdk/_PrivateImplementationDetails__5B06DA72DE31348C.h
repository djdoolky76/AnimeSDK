#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__5B06DA72DE31348C_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x153799A0)

inline static constexpr unsigned int _PrivateImplementationDetails__5B06DA72DE31348C_TypeDefinitionIndex = 56574;

template <typename T>
class _PrivateImplementationDetails__5B06DA72DE31348C : public ::System::Object
{
public:
	static ::System::Object** StaticGet_F69AE5FA1B0683C4BF3EFAA06507D1A30F94E8AE3F1E87D87982A7BF7AF2CA9D()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__5B06DA72DE31348C_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__5B06DA72DE31348C_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
