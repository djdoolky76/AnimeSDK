#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LookDevEnviroConfig;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F_BEB3DF8A49CBEE50_OFFSET UNITYSDK_OFFSET(0xA00E1C0)
#define LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA00E170)
#define LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA00E1B0)

inline static constexpr unsigned int LookDevEnviroUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex = 23676;

class LookDevEnviroUtilities_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::LookDevEnviroConfig*, ::System::String*>** StaticGet_BA4DC40B8DDFE658()
	{
		return (::System::Func_2<::LookDevEnviroConfig*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LookDevEnviroUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9698, 2);
	}
	static ::LookDevEnviroUtilities_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::LookDevEnviroUtilities_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(LookDevEnviroUtilities_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x96A0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* BEB3DF8A49CBEE50(::LookDevEnviroConfig* A9FF222B598023D1)
	{
		return ((::System::String*(*)(::PVOID, ::LookDevEnviroConfig*))((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_E94400D7AB1C8C0F_BEB3DF8A49CBEE50_OFFSET))(this, A9FF222B598023D1);
	}
};
