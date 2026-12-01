#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKMDNONIECM___C_PANGEEPOEEC_OFFSET UNITYSDK_OFFSET(0x17FE38D0)
#define BKMDNONIECM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FE3880)
#define BKMDNONIECM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE38C0)

inline static constexpr unsigned int BKMDNONIECM___c_TypeDefinitionIndex = 91228;

class BKMDNONIECM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKMDNONIECM___c_TypeDefinitionIndex)->GetStaticField(0x32740);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKMDNONIECM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMDNONIECM___C__CTOR_OFFSET))(this);
	}

	::System::Single PANGEEPOEEC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMDNONIECM___C_PANGEEPOEEC_OFFSET))(this);
	}
};
