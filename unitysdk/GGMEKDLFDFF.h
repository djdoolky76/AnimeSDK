#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKGCFALKDDM.h"

#define GGMEKDLFDFF_COMPARE_OFFSET UNITYSDK_OFFSET(0x18BD1050)
#define GGMEKDLFDFF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BD1170)
#define GGMEKDLFDFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD1160)

inline static constexpr unsigned int GGMEKDLFDFF_TypeDefinitionIndex = 47439;

class GGMEKDLFDFF : public ::System::Object
{
public:
	static ::GGMEKDLFDFF** StaticGet_CCEECIOJPNO()
	{
		return (::GGMEKDLFDFF**)Il2CppClass::FromTypeDefinitionIndex(GGMEKDLFDFF_TypeDefinitionIndex)->GetStaticField(0x339A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMEKDLFDFF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGMEKDLFDFF__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::DKGCFALKDDM CLNKAKKJGIA, ::DKGCFALKDDM NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::DKGCFALKDDM, ::DKGCFALKDDM))((::PBYTE)hIl2Cpp + GGMEKDLFDFF_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
