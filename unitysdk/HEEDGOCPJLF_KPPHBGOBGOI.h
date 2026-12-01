#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEEDGOCPJLF;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define HEEDGOCPJLF_KPPHBGOBGOI_ADHNECKNGAD_OFFSET UNITYSDK_OFFSET(0x178B4BE0)
#define HEEDGOCPJLF_KPPHBGOBGOI__CTOR_OFFSET UNITYSDK_OFFSET(0x178B4BD0)

inline static constexpr unsigned int HEEDGOCPJLF_KPPHBGOBGOI_TypeDefinitionIndex = 82101;

class HEEDGOCPJLF_KPPHBGOBGOI : public ::System::Object
{
public:
	::HEEDGOCPJLF* FNBOEMNMCMG; // 0x10
	::MoleMole::UIZenkovItemInfoWidgetController_Context* KNBACIKGACE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_KPPHBGOBGOI__CTOR_OFFSET))(this);
	}

	::System::Void ADHNECKNGAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_KPPHBGOBGOI_ADHNECKNGAD_OFFSET))(this);
	}
};
