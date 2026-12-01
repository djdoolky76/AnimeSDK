#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FKHBGEGAOLO_KFNJDHPGFFJ;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define IKIBDLIMEHI___C_BAIGJNMNFDL_OFFSET UNITYSDK_OFFSET(0x16E0FCB0)
#define IKIBDLIMEHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E0FC60)
#define IKIBDLIMEHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0FCA0)

inline static constexpr unsigned int IKIBDLIMEHI___c_TypeDefinitionIndex = 11983;

class IKIBDLIMEHI___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::String*, ::System::Object*>** StaticGet___9__13_0()
	{
		return (::System::Converter_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IKIBDLIMEHI___c_TypeDefinitionIndex)->GetStaticField(0x7930);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IKIBDLIMEHI___c_TypeDefinitionIndex)->GetStaticField(0x7938);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKIBDLIMEHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIBDLIMEHI___C__CTOR_OFFSET))(this);
	}

	::FKHBGEGAOLO_KFNJDHPGFFJ* BAIGJNMNFDL(::System::String* HELNPEIGCPP)
	{
		return ((::FKHBGEGAOLO_KFNJDHPGFFJ*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKIBDLIMEHI___C_BAIGJNMNFDL_OFFSET))(this, HELNPEIGCPP);
	}
};
