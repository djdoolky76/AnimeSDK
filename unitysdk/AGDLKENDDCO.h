#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AGDLKENDDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFFE40)

inline static constexpr unsigned int AGDLKENDDCO_TypeDefinitionIndex = 57109;

class AGDLKENDDCO : public ::System::Object
{
public:
	::System::Int32 PJFKNDEJPGA; // 0x10
	::System::Single MBEGGHCLOND; // 0x14
	::System::Int32 NAOOJMBJMCH; // 0x18

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 PJFKNDEJPGA, ::System::Single MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AGDLKENDDCO__CTOR_OFFSET))(this, NAOOJMBJMCH, PJFKNDEJPGA, MBEGGHCLOND);
	}
};
