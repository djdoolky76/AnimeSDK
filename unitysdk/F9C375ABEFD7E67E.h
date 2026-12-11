#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F9C375ABEFD7E67E_BDDACF9047EC4426_OFFSET UNITYSDK_OFFSET(0xBF25700)
#define F9C375ABEFD7E67E_E749AF3A13E013E4_OFFSET UNITYSDK_OFFSET(0xBF253F0)
#define F9C375ABEFD7E67E_F86FE9BDC3D06488_OFFSET UNITYSDK_OFFSET(0xBF255C0)
#define F9C375ABEFD7E67E__CTOR_OFFSET UNITYSDK_OFFSET(0xBF25900)

inline static constexpr unsigned int F9C375ABEFD7E67E_TypeDefinitionIndex = 11136;

class F9C375ABEFD7E67E : public ::System::Object
{
public:
	// static const ::System::String* A7181A7DA9F3358E; // 0x0
	::System::String* F70FDBCF6787E861; // 0x10
	::System::String* EF268788E99EC80E; // 0x18
	::System::Int32 E1166601F7A9B2E0; // 0x20
	::System::Byte _padding0[0x4];
	::System::Int64 F58A04655C4FF41B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C375ABEFD7E67E__CTOR_OFFSET))(this);
	}

	::System::Boolean E749AF3A13E013E4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C375ABEFD7E67E_E749AF3A13E013E4_OFFSET))(this);
	}

	::System::Boolean BDDACF9047EC4426(::F9C375ABEFD7E67E* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::F9C375ABEFD7E67E*))((::PBYTE)hIl2Cpp + F9C375ABEFD7E67E_BDDACF9047EC4426_OFFSET))(this, EA7DFFDE8620248D);
	}

	static ::System::Boolean F86FE9BDC3D06488(::System::String* EF268788E99EC80E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + F9C375ABEFD7E67E_F86FE9BDC3D06488_OFFSET))(EF268788E99EC80E);
	}
};
