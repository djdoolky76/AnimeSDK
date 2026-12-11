#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define F0887AEFAFD37136_E37FDDD2D0129CB5_OFFSET UNITYSDK_OFFSET(0xC544CC0)
#define F0887AEFAFD37136__CCTOR_OFFSET UNITYSDK_OFFSET(0xC544D50)
#define F0887AEFAFD37136__CTOR_OFFSET UNITYSDK_OFFSET(0xC545020)

inline static constexpr unsigned int F0887AEFAFD37136_TypeDefinitionIndex = 1439;

class F0887AEFAFD37136 : public ::System::Object
{
public:
	// static const ::System::UInt32 AD41550E9EAA288D = 0x43EC6A76; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0887AEFAFD37136__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0887AEFAFD37136__CTOR_OFFSET))(this);
	}

	static ::System::Void E37FDDD2D0129CB5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0887AEFAFD37136_E37FDDD2D0129CB5_OFFSET))();
	}
};
