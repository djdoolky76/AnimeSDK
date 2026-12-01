#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IANAHJEBPBI_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x1FC81D90)
#define IANAHJEBPBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC80CF0)

inline static constexpr unsigned int IANAHJEBPBI_TypeDefinitionIndex = 35017;

class IANAHJEBPBI : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* FFMFDFDGFND; // 0x10
	::System::UInt32 BDMPFMOOIGM; // 0x18

	::System::Void _ctor(::Il2CppArray<::System::Byte>* GJAIDBBKNBF, ::System::UInt32 BCNOJANGMCD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IANAHJEBPBI__CTOR_OFFSET))(this, GJAIDBBKNBF, BCNOJANGMCD);
	}

	::System::Boolean HHFNKCHFEDN(::Il2CppArray<::System::Byte>*& GJAIDBBKNBF, ::System::UInt32& BCNOJANGMCD)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + IANAHJEBPBI_HHFNKCHFEDN_OFFSET))(this, GJAIDBBKNBF, BCNOJANGMCD);
	}
};
