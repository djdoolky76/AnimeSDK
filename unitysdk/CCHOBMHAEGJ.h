#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCHOBMHAEGJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1679D930)

inline static constexpr unsigned int CCHOBMHAEGJ_TypeDefinitionIndex = 86740;

class CCHOBMHAEGJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NFIDJPOHHDB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CCHOBMHAEGJ_TypeDefinitionIndex)->GetStaticField(0x4EEB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCHOBMHAEGJ__CCTOR_OFFSET))();
	}
};
