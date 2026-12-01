#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JDINNAJNAFO___C_FIMACOLKEKC_OFFSET UNITYSDK_OFFSET(0x14C22060)
#define JDINNAJNAFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C22010)
#define JDINNAJNAFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C22050)

inline static constexpr unsigned int JDINNAJNAFO___c_TypeDefinitionIndex = 84990;

class JDINNAJNAFO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDINNAJNAFO___c_TypeDefinitionIndex)->GetStaticField(0x4F4F0);
	}
	static ::System::Action** StaticGet___9__94_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JDINNAJNAFO___c_TypeDefinitionIndex)->GetStaticField(0x4F4F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDINNAJNAFO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO___C__CTOR_OFFSET))(this);
	}

	::System::Void FIMACOLKEKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO___C_FIMACOLKEKC_OFFSET))(this);
	}
};
