#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKPIFDBODOA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IIGOIENIDPA___C_EHAIGMLNLCF_OFFSET UNITYSDK_OFFSET(0x19D11CD0)
#define IIGOIENIDPA___C_EJJONOGOKMM_OFFSET UNITYSDK_OFFSET(0x19D11CB0)
#define IIGOIENIDPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D11C60)
#define IIGOIENIDPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19D11CA0)

inline static constexpr unsigned int IIGOIENIDPA___c_TypeDefinitionIndex = 42634;

class IIGOIENIDPA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IIGOIENIDPA___c_TypeDefinitionIndex)->GetStaticField(0x4DC80);
	}
	static ::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>** StaticGet___9__51_1()
	{
		return (::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IIGOIENIDPA___c_TypeDefinitionIndex)->GetStaticField(0x4DC88);
	}
	static ::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>** StaticGet___9__51_0()
	{
		return (::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IIGOIENIDPA___c_TypeDefinitionIndex)->GetStaticField(0x4DC90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIGOIENIDPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGOIENIDPA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EJJONOGOKMM(::OKPIFDBODOA* BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKPIFDBODOA*))((::PBYTE)hIl2Cpp + IIGOIENIDPA___C_EJJONOGOKMM_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Boolean EHAIGMLNLCF(::OKPIFDBODOA* BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKPIFDBODOA*))((::PBYTE)hIl2Cpp + IIGOIENIDPA___C_EHAIGMLNLCF_OFFSET))(this, BNAKFKHPKDO);
	}
};
