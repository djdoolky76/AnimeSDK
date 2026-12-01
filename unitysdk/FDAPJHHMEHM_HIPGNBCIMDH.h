#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FDAPJHHMEHM_HIPGNBCIMDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x198628B0)
#define FDAPJHHMEHM_HIPGNBCIMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x198628A0)

inline static constexpr unsigned int FDAPJHHMEHM_HIPGNBCIMDH_TypeDefinitionIndex = 61218;

class FDAPJHHMEHM_HIPGNBCIMDH : public ::System::Object
{
public:
	::System::String* DEGFEPAIIAC; // 0x10

	::System::Void _ctor(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_HIPGNBCIMDH__CTOR_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_HIPGNBCIMDH_DISPOSE_OFFSET))(this);
	}
};
