#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class PAKIGLJBHDI;

#define LBOBNILNGHP_FCCDLNOBEIE_OFFSET UNITYSDK_OFFSET(0x1264DED0)
#define LBOBNILNGHP_KJGEJMBMCGN_OFFSET UNITYSDK_OFFSET(0x1264DE60)
#define LBOBNILNGHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1264DE20)

inline static constexpr unsigned int LBOBNILNGHP_TypeDefinitionIndex = 69044;

class LBOBNILNGHP : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_OBGMMIHFEFI()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LBOBNILNGHP_TypeDefinitionIndex)->GetStaticField(0x12030);
	}
	static ::UnityEngine::Color* StaticGet_OPLFOKAIIDL()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LBOBNILNGHP_TypeDefinitionIndex)->GetStaticField(0x12040);
	}
	static ::UnityEngine::Color* StaticGet_NDDNIJKMJLF()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LBOBNILNGHP_TypeDefinitionIndex)->GetStaticField(0x12050);
	}
	static ::UnityEngine::Color* StaticGet_HIMMNPKLNAO()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LBOBNILNGHP_TypeDefinitionIndex)->GetStaticField(0x12060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBOBNILNGHP__CCTOR_OFFSET))();
	}

	static ::System::UInt32 KJGEJMBMCGN(::PAKIGLJBHDI* ICMKIFCKNAG)
	{
		return ((::System::UInt32(*)(::PAKIGLJBHDI*))((::PBYTE)hIl2Cpp + LBOBNILNGHP_KJGEJMBMCGN_OFFSET))(ICMKIFCKNAG);
	}

	static ::UnityEngine::Color FCCDLNOBEIE(::System::UInt32 OBDDHEEAPBF)
	{
		return ((::UnityEngine::Color(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LBOBNILNGHP_FCCDLNOBEIE_OFFSET))(OBDDHEEAPBF);
	}
};
