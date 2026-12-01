#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PGMDLKMPJCB_NLKGHFCMLEF.h"

#define LFAEBHDBOEN___C_LAOBDGPBHOP_OFFSET UNITYSDK_OFFSET(0x1680CB20)
#define LFAEBHDBOEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1680CAD0)
#define LFAEBHDBOEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1680CB10)

inline static constexpr unsigned int LFAEBHDBOEN___c_TypeDefinitionIndex = 45592;

class LFAEBHDBOEN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFAEBHDBOEN___c_TypeDefinitionIndex)->GetStaticField(0x4DE90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFAEBHDBOEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN___C__CTOR_OFFSET))(this);
	}

	::System::Void LAOBDGPBHOP(::PGMDLKMPJCB_NLKGHFCMLEF& JDMOGLACMKK)
	{
		return ((::System::Void(*)(::PVOID, ::PGMDLKMPJCB_NLKGHFCMLEF&))((::PBYTE)hIl2Cpp + LFAEBHDBOEN___C_LAOBDGPBHOP_OFFSET))(this, JDMOGLACMKK);
	}
};
