#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__1BF552D5826CAF64_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x147C8B70)

inline static constexpr unsigned int _PrivateImplementationDetails__1BF552D5826CAF64_TypeDefinitionIndex = 59808;

template <typename T>
class _PrivateImplementationDetails__1BF552D5826CAF64 : public ::System::Object
{
public:
	static ::System::Object** StaticGet__1D59178A3E2B293760F6FE72820F96FEC4071964A5B9E4BB13F7EA51510A4729()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__1BF552D5826CAF64_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__1BF552D5826CAF64_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
