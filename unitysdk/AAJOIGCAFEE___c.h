#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;
class GEPNOAGJBGE;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define AAJOIGCAFEE___C_FPCLGFPDMNK_OFFSET UNITYSDK_OFFSET(0x214B4C20)
#define AAJOIGCAFEE___C_LECOGNNDDJC_OFFSET UNITYSDK_OFFSET(0x214B4BC0)
#define AAJOIGCAFEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x214B4B70)
#define AAJOIGCAFEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x214B4BB0)

inline static constexpr unsigned int AAJOIGCAFEE___c_TypeDefinitionIndex = 29800;

class AAJOIGCAFEE___c : public ::System::Object
{
public:
	static ::System::Converter_2<::FEFNEDMDEKD*, ::System::String*>** StaticGet___9__16_0()
	{
		return (::System::Converter_2<::FEFNEDMDEKD*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AAJOIGCAFEE___c_TypeDefinitionIndex)->GetStaticField(0x27000);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AAJOIGCAFEE___c_TypeDefinitionIndex)->GetStaticField(0x27008);
	}
	static ::System::Converter_2<::GEPNOAGJBGE*, ::System::String*>** StaticGet___9__16_1()
	{
		return (::System::Converter_2<::GEPNOAGJBGE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AAJOIGCAFEE___c_TypeDefinitionIndex)->GetStaticField(0x27010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAJOIGCAFEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJOIGCAFEE___C__CTOR_OFFSET))(this);
	}

	::System::String* LECOGNNDDJC(::FEFNEDMDEKD* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + AAJOIGCAFEE___C_LECOGNNDDJC_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* FPCLGFPDMNK(::GEPNOAGJBGE* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::GEPNOAGJBGE*))((::PBYTE)hIl2Cpp + AAJOIGCAFEE___C_FPCLGFPDMNK_OFFSET))(this, CLNKAKKJGIA);
	}
};
