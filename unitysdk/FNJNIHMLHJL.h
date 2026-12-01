#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FNJNIHMLHJL_DELHINKIHEH_OFFSET UNITYSDK_OFFSET(0x13BD6F20)
#define FNJNIHMLHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6F10)

inline static constexpr unsigned int FNJNIHMLHJL_TypeDefinitionIndex = 89757;

class FNJNIHMLHJL : public ::System::Object
{
public:
	static ::System::String** StaticGet_BCNOJANGMCD()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNJNIHMLHJL_TypeDefinitionIndex)->GetStaticField(0x53080);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJNIHMLHJL__CTOR_OFFSET))(this);
	}

	static ::System::Void DELHINKIHEH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNJNIHMLHJL_DELHINKIHEH_OFFSET))();
	}
};
