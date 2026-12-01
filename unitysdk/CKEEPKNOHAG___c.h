#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CKEEPKNOHAG___C_DCIIKGPHHIC_OFFSET UNITYSDK_OFFSET(0x192C1F50)
#define CKEEPKNOHAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x192C1F00)
#define CKEEPKNOHAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x192C1F40)

inline static constexpr unsigned int CKEEPKNOHAG___c_TypeDefinitionIndex = 75169;

class CKEEPKNOHAG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__21_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CKEEPKNOHAG___c_TypeDefinitionIndex)->GetStaticField(0x53D50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CKEEPKNOHAG___c_TypeDefinitionIndex)->GetStaticField(0x53D58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKEEPKNOHAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG___C__CTOR_OFFSET))(this);
	}

	::System::Void DCIIKGPHHIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG___C_DCIIKGPHHIC_OFFSET))(this);
	}
};
