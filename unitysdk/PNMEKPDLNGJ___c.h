#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNMEKPDLNGJ;

#define PNMEKPDLNGJ___C_NFNGGOGNFMP_OFFSET UNITYSDK_OFFSET(0x217314E0)
#define PNMEKPDLNGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21731490)
#define PNMEKPDLNGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x217314D0)

inline static constexpr unsigned int PNMEKPDLNGJ___c_TypeDefinitionIndex = 18735;

class PNMEKPDLNGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNMEKPDLNGJ___c_TypeDefinitionIndex)->GetStaticField(0x85C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNMEKPDLNGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMEKPDLNGJ___C__CTOR_OFFSET))(this);
	}

	::PNMEKPDLNGJ* NFNGGOGNFMP()
	{
		return ((::PNMEKPDLNGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMEKPDLNGJ___C_NFNGGOGNFMP_OFFSET))(this);
	}
};
