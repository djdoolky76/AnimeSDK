#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JCPHGPGJOMA_KENGCFCNHLM_OFFSET UNITYSDK_OFFSET(0x14863D50)
#define JCPHGPGJOMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14863D40)

inline static constexpr unsigned int JCPHGPGJOMA_TypeDefinitionIndex = 68467;

class JCPHGPGJOMA : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_HBCJGJNHJEF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JCPHGPGJOMA_TypeDefinitionIndex)->GetStaticField(0x15BE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCPHGPGJOMA__CCTOR_OFFSET))();
	}

	static ::System::Int32 KENGCFCNHLM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + JCPHGPGJOMA_KENGCFCNHLM_OFFSET))();
	}
};
