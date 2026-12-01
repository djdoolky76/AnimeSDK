#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHBBGIKFPAJ.h"

#define CKLIOMHJEJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E52DD10)
#define CKLIOMHJEJD_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1E52DDA0)
#define CKLIOMHJEJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E52DD50)
#define CKLIOMHJEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E52DCF0)

inline static constexpr unsigned int CKLIOMHJEJD_TypeDefinitionIndex = 35711;

class CKLIOMHJEJD : public ::LHBBGIKFPAJ
{
public:
	static ::CKLIOMHJEJD** StaticGet_ENHAGBINNFN()
	{
		return (::CKLIOMHJEJD**)Il2CppClass::FromTypeDefinitionIndex(CKLIOMHJEJD_TypeDefinitionIndex)->GetStaticField(0x2B9F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLIOMHJEJD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKLIOMHJEJD__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLIOMHJEJD_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLIOMHJEJD_LHNHHEDFPIK_OFFSET))(this);
	}
};
