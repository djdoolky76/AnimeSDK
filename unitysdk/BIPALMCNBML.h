#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIPALMCNBML__CTOR_OFFSET UNITYSDK_OFFSET(0x1779D840)

inline static constexpr unsigned int BIPALMCNBML_TypeDefinitionIndex = 93687;

class BIPALMCNBML : public ::System::Object
{
public:
	::System::Int32 KFIEEOAGFOJ; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 CJDHHKACOIJ; // 0x18

	::System::Void _ctor(::System::UInt64 CJDHHKACOIJ, ::System::Int32 KFIEEOAGFOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + BIPALMCNBML__CTOR_OFFSET))(this, CJDHHKACOIJ, KFIEEOAGFOJ);
	}
};
