#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KELDPDDANNB_KHDDNPFLPNN_OFFSET UNITYSDK_OFFSET(0xFF273C0)
#define KELDPDDANNB_OBEFFJAEEBL_OFFSET UNITYSDK_OFFSET(0xFF27660)
#define KELDPDDANNB__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF273B0)

inline static constexpr unsigned int KELDPDDANNB_TypeDefinitionIndex = 90925;

class KELDPDDANNB : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_DMCEGKPHKIA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KELDPDDANNB_TypeDefinitionIndex)->GetStaticField(0x10770);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KELDPDDANNB__CCTOR_OFFSET))();
	}

	static ::System::Void KHDDNPFLPNN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KELDPDDANNB_KHDDNPFLPNN_OFFSET))();
	}

	static ::System::Void OBEFFJAEEBL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KELDPDDANNB_OBEFFJAEEBL_OFFSET))();
	}
};
