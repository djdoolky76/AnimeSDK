#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMLegIK;

#define MGNNDFOKKKO___C_PANGEEPOEEC_OFFSET UNITYSDK_OFFSET(0x1275D3B0)
#define MGNNDFOKKKO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1275D360)
#define MGNNDFOKKKO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1275D3A0)

inline static constexpr unsigned int MGNNDFOKKKO___c_TypeDefinitionIndex = 55659;

class MGNNDFOKKKO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MGNNDFOKKKO___c_TypeDefinitionIndex)->GetStaticField(0x3B700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGNNDFOKKKO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO___C__CTOR_OFFSET))(this);
	}

	::System::Void PANGEEPOEEC(::AMLegIK* KHHKAJEKANO, ::System::Boolean MIJDACAKNAJ)
	{
		return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGNNDFOKKKO___C_PANGEEPOEEC_OFFSET))(this, KHHKAJEKANO, MIJDACAKNAJ);
	}
};
