#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGEPBHJIOLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E55C620)

inline static constexpr unsigned int NGEPBHJIOLD_TypeDefinitionIndex = 35626;

class NGEPBHJIOLD : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_IGEJLPJCJEE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NGEPBHJIOLD_TypeDefinitionIndex)->GetStaticField(0x9040);
	}
	static ::System::Boolean* StaticGet_MFLDGEFGBKC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NGEPBHJIOLD_TypeDefinitionIndex)->GetStaticField(0x9041);
	}
	static ::System::Boolean* StaticGet_PBMOLBONANG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NGEPBHJIOLD_TypeDefinitionIndex)->GetStaticField(0x9042);
	}
	static ::System::Boolean* StaticGet_INNHLAAMILM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NGEPBHJIOLD_TypeDefinitionIndex)->GetStaticField(0x9043);
	}
	static ::System::Boolean* StaticGet_JKPHFJPGPDB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NGEPBHJIOLD_TypeDefinitionIndex)->GetStaticField(0x9044);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGEPBHJIOLD__CCTOR_OFFSET))();
	}
};
