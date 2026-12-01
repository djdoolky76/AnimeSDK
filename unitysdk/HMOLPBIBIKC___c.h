#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define HMOLPBIBIKC___C_HMCIDDIHNGH_OFFSET UNITYSDK_OFFSET(0x1306E350)
#define HMOLPBIBIKC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1306E300)
#define HMOLPBIBIKC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1306E340)

inline static constexpr unsigned int HMOLPBIBIKC___c_TypeDefinitionIndex = 96731;

class HMOLPBIBIKC___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Exception*>** StaticGet___9__25_0()
	{
		return (::System::Action_1<::System::Exception*>**)Il2CppClass::FromTypeDefinitionIndex(HMOLPBIBIKC___c_TypeDefinitionIndex)->GetStaticField(0x3AB50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMOLPBIBIKC___c_TypeDefinitionIndex)->GetStaticField(0x3AB58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMOLPBIBIKC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC___C__CTOR_OFFSET))(this);
	}

	::System::Void HMCIDDIHNGH(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC___C_HMCIDDIHNGH_OFFSET))(this, MEGOHELLPMP);
	}
};
