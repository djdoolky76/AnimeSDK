#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHLPIDHLLEO;
class OMAEGAOCBAK;
namespace System { template <typename T> class Comparison_1; }

#define OCEJACKMGOJ___C_HMNAHHABJOC_OFFSET UNITYSDK_OFFSET(0x136CA9C0)
#define OCEJACKMGOJ___C_ICHEEPELDGN_OFFSET UNITYSDK_OFFSET(0x136CAA40)
#define OCEJACKMGOJ___C_OPCCDDHHLCA_OFFSET UNITYSDK_OFFSET(0x136CAA60)
#define OCEJACKMGOJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x136CA970)
#define OCEJACKMGOJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x136CA9B0)

inline static constexpr unsigned int OCEJACKMGOJ___c_TypeDefinitionIndex = 89475;

class OCEJACKMGOJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::OMAEGAOCBAK*>** StaticGet___9__46_0()
	{
		return (::System::Comparison_1<::OMAEGAOCBAK*>**)Il2CppClass::FromTypeDefinitionIndex(OCEJACKMGOJ___c_TypeDefinitionIndex)->GetStaticField(0x47BE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OCEJACKMGOJ___c_TypeDefinitionIndex)->GetStaticField(0x47BE8);
	}
	static ::System::Comparison_1<::MHLPIDHLLEO*>** StaticGet___9__46_1()
	{
		return (::System::Comparison_1<::MHLPIDHLLEO*>**)Il2CppClass::FromTypeDefinitionIndex(OCEJACKMGOJ___c_TypeDefinitionIndex)->GetStaticField(0x47BF0);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__68_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OCEJACKMGOJ___c_TypeDefinitionIndex)->GetStaticField(0x47BF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCEJACKMGOJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJACKMGOJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HMNAHHABJOC(::MHLPIDHLLEO* PCFDCCAFEGO, ::MHLPIDHLLEO* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MHLPIDHLLEO*, ::MHLPIDHLLEO*))((::PBYTE)hIl2Cpp + OCEJACKMGOJ___C_HMNAHHABJOC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 ICHEEPELDGN(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OCEJACKMGOJ___C_ICHEEPELDGN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 OPCCDDHHLCA(::OMAEGAOCBAK* PCFDCCAFEGO, ::OMAEGAOCBAK* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + OCEJACKMGOJ___C_OPCCDDHHLCA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
