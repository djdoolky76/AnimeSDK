#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define E4BC1D3E0B9A74DC_E94400D7AB1C8C0F_B0596C89E77A72E2_OFFSET UNITYSDK_OFFSET(0xA01E5E0)
#define E4BC1D3E0B9A74DC_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA01E590)
#define E4BC1D3E0B9A74DC_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA01E5D0)

inline static constexpr unsigned int E4BC1D3E0B9A74DC_E94400D7AB1C8C0F_TypeDefinitionIndex = 23698;

class E4BC1D3E0B9A74DC_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E4BC1D3E0B9A74DC_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E4BC1D3E0B9A74DC_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E4BC1D3E0B9A74DC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9780, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_BA97B9E1DD4CFD77()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E4BC1D3E0B9A74DC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9788, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* B0596C89E77A72E2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E94400D7AB1C8C0F_B0596C89E77A72E2_OFFSET))(this);
	}
};
