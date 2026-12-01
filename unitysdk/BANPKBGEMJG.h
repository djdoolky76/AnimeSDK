#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BANPKBGEMJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DBCD30)

inline static constexpr unsigned int BANPKBGEMJG_TypeDefinitionIndex = 61130;

class BANPKBGEMJG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KCPBIPNJKGJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BANPKBGEMJG_TypeDefinitionIndex)->GetStaticField(0x4ED20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BANPKBGEMJG__CCTOR_OFFSET))();
	}
};
