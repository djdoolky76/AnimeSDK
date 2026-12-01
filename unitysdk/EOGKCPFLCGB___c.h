#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIDPEOMLAOB_LCLHBOHPKOP;

#define EOGKCPFLCGB___C_CHHPPMEJION_OFFSET UNITYSDK_OFFSET(0x154DBEB0)
#define EOGKCPFLCGB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154DBE60)
#define EOGKCPFLCGB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154DBEA0)

inline static constexpr unsigned int EOGKCPFLCGB___c_TypeDefinitionIndex = 63927;

class EOGKCPFLCGB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOGKCPFLCGB___c_TypeDefinitionIndex)->GetStaticField(0x463A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOGKCPFLCGB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGKCPFLCGB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CHHPPMEJION(::OIDPEOMLAOB_LCLHBOHPKOP* GOGJODBCPHH, ::OIDPEOMLAOB_LCLHBOHPKOP* LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::OIDPEOMLAOB_LCLHBOHPKOP*, ::OIDPEOMLAOB_LCLHBOHPKOP*))((::PBYTE)hIl2Cpp + EOGKCPFLCGB___C_CHHPPMEJION_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
