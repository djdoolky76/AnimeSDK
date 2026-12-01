#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGJLEMJFECB;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define DMJBGACHCLK___C_GLCIPELBMBJ_OFFSET UNITYSDK_OFFSET(0x19657370)
#define DMJBGACHCLK___C_OJHDAONGFCF_OFFSET UNITYSDK_OFFSET(0x19657380)
#define DMJBGACHCLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19657320)
#define DMJBGACHCLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19657360)

inline static constexpr unsigned int DMJBGACHCLK___c_TypeDefinitionIndex = 84164;

class DMJBGACHCLK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DMJBGACHCLK___c_TypeDefinitionIndex)->GetStaticField(0x4D780);
	}
	static ::System::Action** StaticGet___9__30_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DMJBGACHCLK___c_TypeDefinitionIndex)->GetStaticField(0x4D788);
	}
	static ::System::Comparison_1<::MGJLEMJFECB*>** StaticGet___9__22_0()
	{
		return (::System::Comparison_1<::MGJLEMJFECB*>**)Il2CppClass::FromTypeDefinitionIndex(DMJBGACHCLK___c_TypeDefinitionIndex)->GetStaticField(0x4D790);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMJBGACHCLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJBGACHCLK___C__CTOR_OFFSET))(this);
	}

	::System::Void GLCIPELBMBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJBGACHCLK___C_GLCIPELBMBJ_OFFSET))(this);
	}

	::System::Int32 OJHDAONGFCF(::MGJLEMJFECB* PCFDCCAFEGO, ::MGJLEMJFECB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MGJLEMJFECB*, ::MGJLEMJFECB*))((::PBYTE)hIl2Cpp + DMJBGACHCLK___C_OJHDAONGFCF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
