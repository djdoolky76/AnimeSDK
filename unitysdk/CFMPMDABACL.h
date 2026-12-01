#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define CFMPMDABACL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1800A220)

inline static constexpr unsigned int CFMPMDABACL_TypeDefinitionIndex = 71568;

class CFMPMDABACL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_KBAFLFKKFFG()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(CFMPMDABACL_TypeDefinitionIndex)->GetStaticField(0x43590);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFMPMDABACL__CCTOR_OFFSET))();
	}
};
