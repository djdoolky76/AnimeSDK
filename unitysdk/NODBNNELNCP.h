#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;

#define NODBNNELNCP_MMEKFMONDJO_OFFSET UNITYSDK_OFFSET(0x11F079F0)
#define NODBNNELNCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F079D0)
#define NODBNNELNCP__CTOR_OFFSET UNITYSDK_OFFSET(0x11F079C0)

inline static constexpr unsigned int NODBNNELNCP_TypeDefinitionIndex = 93376;

class NODBNNELNCP : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BMAHBJJMJGJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NODBNNELNCP_TypeDefinitionIndex)->GetStaticField(0xBD40);
	}
	static ::System::Int32* StaticGet_CCPAEOPCONL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NODBNNELNCP_TypeDefinitionIndex)->GetStaticField(0xBD44);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODBNNELNCP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NODBNNELNCP__CCTOR_OFFSET))();
	}

	static ::System::Int32 MMEKFMONDJO(::DAHOCPMOJED* AADLGFICALL, ::DAHOCPMOJED* JHOBLHGBAHB)
	{
		return ((::System::Int32(*)(::DAHOCPMOJED*, ::DAHOCPMOJED*))((::PBYTE)hIl2Cpp + NODBNNELNCP_MMEKFMONDJO_OFFSET))(AADLGFICALL, JHOBLHGBAHB);
	}
};
