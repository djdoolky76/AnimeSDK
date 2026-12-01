#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJAEHANNAKD.h"

class EJAEHANNAKD_GFCMBKPOIOK;

#define EJAEHANNAKD___C_DIKDDMENIJD_OFFSET UNITYSDK_OFFSET(0x19A3CDA0)
#define EJAEHANNAKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A3CD50)
#define EJAEHANNAKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3CD90)

inline static constexpr unsigned int EJAEHANNAKD___c_TypeDefinitionIndex = 40713;

class EJAEHANNAKD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EJAEHANNAKD___c_TypeDefinitionIndex)->GetStaticField(0x430D0);
	}
	static ::EJAEHANNAKD_GFCMBKPOIOK** StaticGet___9__48_0()
	{
		return (::EJAEHANNAKD_GFCMBKPOIOK**)Il2CppClass::FromTypeDefinitionIndex(EJAEHANNAKD___c_TypeDefinitionIndex)->GetStaticField(0x430D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJAEHANNAKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD___C__CTOR_OFFSET))(this);
	}

	::System::Void DIKDDMENIJD(::EJAEHANNAKD& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD___C_DIKDDMENIJD_OFFSET))(this, OOFOCBNMLHG);
	}
};
